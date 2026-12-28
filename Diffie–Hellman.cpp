#include<bits/stdc++.h>
using namespace std;

#define nl cout<<"\n";
#define pf cout<<
#define sf cin>>
#define ll long long


bool prime_checker(ll n);
ll pow_mod(ll b, ll p, ll m);
ll calculate_g(ll p);


void fun()
{
    ll p,g,pa,pb,xa,xb,xc,k,ki;

    pf "Enter a random prime number: ";
    sf p;
    while(prime_checker(p)==0)
    {
        pf "p is not prime. Try again: ";
        sf p;
    }
    g=calculate_g(p);
    nl
    pf "Calculated 'g' is: "<<g;
    nl
    pf "Private Key (Mine): ";
    sf pa;
    xa=pow_mod(g,pa,p);
    nl
    pf "Enter Public Key(Shovon): ";
    sf xb;
    nl

    ki=pow_mod(xb,pa,p);
    pf "Enter Intermediate Key(Shovon): ";
    sf k;
    k=pow_mod(k,pa,p);
    pf "Shared Key: ";
    pf k;
}
int main()
{
    int t=1;
    //sf t;
    while(t>0)
    {
        fun();
        t--;
    }

    return 0;
}
bool prime_checker(ll n)
{
    int flag=0;
    if(n==2)
    {
        return true;
    }
    else if(n<2)
    {
        return false;
    }
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        return false;
    }
    else
    {
        return true;
    }
}
ll pow_mod(ll b, ll p, ll m)
{
    b=b%m;
    ll ans=1;
    while(p>=1)
    {
        if(p%2==1)
        {
            ans=(ans*b)%m;
        }
        b=(b*b)%m;
        p=p/2;
    }
    return ans;
}
ll calculate_g(ll p)
{
    for(ll g=2; g<p; g++)
    {
        bool ok=true;
        for(ll i=1; i<p-1; i++)
        {
            if(pow_mod(g,i,p)==1 && i<p-1)
            {
                ok=false;
                break;
            }
        }
        if(ok) return g;
    }
    return -1;
}
