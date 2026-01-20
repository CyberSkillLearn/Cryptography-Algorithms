#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
using namespace std;

int Mod(int a, int b)
{
 long long div=a/b;
 long long res=a-(b*div);
 return (int)res;
}

long long powermod(long long base,long long exp, long long mod)
{
    long long result=1;
    for(int i=0;i<exp;i++)
    {
        result=result*base;
        result=Mod(result,mod);
    }
    return result;
}

bool check_prime(int n)
{
    if(n<=1) return false;
    int i=2;
    while(i<n)
    {
        if(Mod(n,i)==0) return false;
        i=i+1;
    }
    return true;
}

int find_primitive(int p)
{  
    int g = 2;
    while(g < p)
    {
        bool good = true;
        int i = 1;
        while(i < p - 1)
        {
            if(powermod(g, i, p) == 1)
            {
                good = false; 
                break;
            }
            i = i + 1;
        }

        if(good)
        {
            return g; 
        }
         
        g = g + 1; 
    }
    return -1;
}


int main()
{
    srand(time(0));
  ofstream setupfile("input_xor.txt");
  if(!setupfile)
  {
  cout<<"Error creating input file."<<endl;
  }
 cout<<"Enter text to encypt: ";
 char userchar;
 cin.get(userchar);
 while(userchar!='\n')
 {
 setupfile<<userchar;
 cin.get(userchar);
 }
 setupfile.close();

    int p=0;
    while(true)
    {
        int random=Mod(rand(),49)+1; 
        if(check_prime(random))
        {
            p=random;
            break;
        }
    }

    int g=find_primitive(p); 
    cout<<"Public Prime: "<<p<<endl;
    cout<<"Public Base: "<<g<<endl;
    
    int a_private=Mod(rand(),p-1)+1;
    int b_private=Mod(rand(),p-1)+1;

    int a_public=powermod(g,a_private,p);
    int b_public=powermod(g, b_private,p);

    int shared_key=powermod(b_public,a_private,p);
	    
    cout<<"A Private: "<<a_private<<" Public: "<<a_public<<endl;
    cout<<"B Privaye: "<<b_private<<" Public: "<<b_public<<endl;
    cout<<"Key: "<<shared_key<<endl;


    // ---  ENCRYPTION ---
    ifstream infile("input_xor.txt");
    ofstream outfile("output_xor.txt");
    
    if(!infile)
    {
        cout<<"Input file not found."<<endl;
        return 0;
    }

    char c;
   cout<<"Encrypted Text: ";
    while(infile.get(c))
    {
        char encrypt=c^shared_key;
        outfile<<encrypt;
        cout<<encrypt;
    }
    cout<<endl;
     infile.close();
    outfile.close();
    cout<<"Encryption completed."<<endl;


    // ---  DECRYPTION --
    ifstream encfile("output_xor.txt");
    
    cout<<"Decrypted Text: ";
    
    char k;
    while(encfile.get(k))
    {
        char decrypt=k^shared_key;
        cout<<decrypt;
   
    }
encfile.close();
    cout<<endl;

    return 0;
}
