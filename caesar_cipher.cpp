#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
using namespace std;

int mod(int a, int b)
{

 return a-(b*(a/b));
}

int main()
{
srand(time(0));
ofstream setupfile("input.txt");
if(!setupfile)
{
cout<<"Error creating input file."<<endl;
}
char userchar;
cout<<"Enter text to encrypt: ";
cin.get(userchar);
while(userchar!='\n')
{
setupfile<<userchar;
cin.get(userchar);
}

setupfile.close();

    //  GENERATE KEY
    int key=mod(rand(),26);
    if(key==0)
    {
        key=1;
    }
    cout<<"Generated Key:"<<key<<endl;

    //ENCRYPTION
    ifstream infile("input.txt");
    ofstream outfile("output.txt");

    if(!infile)
    {
        cout<<"Input file not found."<<endl;
    }

    char c;
cout<<"Encrypted Text: "; 
    while(infile.get(c))
    {
       if(c>='A' && c<='Z')
        {
            int val=c-'A';
            val=val+key;         // Shift Forward
            val=mod(val,26);
            c=val+'A';
        }
       else if(c>='a' && c<='z')
        {
            int val=c-'a';
            val=val+key;         // Shift Forward
            val=mod(val,26);
            c=val+'a';
        }
        outfile<<c;
        cout<<c;
    }
    
cout<<endl;
     infile.close();
    outfile.close();
    cout<<"Encryption completed."<<endl;


    // DECRYPTION 
    ifstream encfile("output.txt");
    cout<<"Decrypted Text: ";

    char k;
    while(encfile.get(k))
    {
        if(k>='A' && k<='Z')
        {
            int val=k-'A';
            val=val-key;          // Shift Backward
            val=mod(val,26);      
            if(val<0) val=val+26;
            k=val+'A';
        }
        else if(k>='a' && k<='z')
        {
            int val=k-'a';
            val=val-key;          // Shift Backward
            val=mod(val,26);     
            if(val<0) val=val+26; 
            k=val+'a';
        }
        cout<<k;
    }
    cout<<endl;

    return 0;
}
