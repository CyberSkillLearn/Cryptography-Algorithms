#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
using namespace std;
int Mod(int a, int b)
{
   long long  div=a/b;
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
    if(n<=1) 
    return false;
    int i=2;
    while(i<n)
    {
        if(Mod(n,i)==0)
    return false;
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
    cout<<"--- Diffie Hellman ---"<<endl;
    
    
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

 
    int a=Mod(rand(),p-1)+1;
    int b=Mod(rand(),p-1)+1; 

    int A=powermod(g,a,p); 
    int B=powermod(g,b,p);   

    int key=powermod(B,a,p); 
    
    cout<<"A Private: "<<a<<" Public: "<<A<<endl;
    cout<<"B  Private: "<<b<<" Public: "<<B<<endl;
    cout<<"Final Shared Key: "<<key<<endl;
    return 0;
}
