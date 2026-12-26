#include<bits/stdc++.h>
using namespace std;

#define nl cout<<"\n";
#define pf cout<<
#define sf cin>>
#define ll long long


ll gcd(ll a,ll b);
bool prime_checker(ll n);
ll calculate_e(ll etf, ll p, ll q);
ll calculate_d(ll etf, ll e, ll p, ll q);
ll pow_mod(ll b, ll p, ll m);


void fun()
{
    ll p,q,n,etf,e,d,plt,cit,plt2;
    pf "Choose 2 random prime number (p,q) [p!=q]: ";
    sf p>>q;

    while(prime_checker(p)==0 || p==q)
    {
        pf "p is not prime or p=q. Try again: ";
        sf p;
    }
    while(prime_checker(q)==0 || p==q)
    {
        pf "q is not prime or p=q. Try again: ";
        sf q;
    }

    nl
    pf "p="<<p<<" ,q="<<q; nl
    n=p*q;
    etf=(p-1)*(q-1);
    e=calculate_e(etf,p,q);
    d=calculate_d(etf,e,p,q);

    nl
    pf "Encryption Key, e: "<<e; nl
    pf "Decryption Key, d: "<<d; nl

    //Encryption, Decryption (basic)
    nl
    nl
    pf "Enter Plain-Text: ";
    sf plt;
    //cit=(ll)(pow(plt,e))%n;
    cit=pow_mod(plt,e,n);
    //plt2=(ll)(pow(cit,d))%n;
    plt2=pow_mod(cit,d,n);

    nl
    pf "Given Plain-Text: "<<plt; nl
    pf "Calculated Cipher-Text: "<<cit; nl
    pf "Calculated Plain-Text: "<<plt2; nl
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

ll gcd(ll a,ll b)
{
    while(b!=0)
    {
        ll temp=b;
        b=a%b;
        a=temp;
    }
    return a;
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
ll calculate_e(ll etf, ll p, ll q)
{
    ll i;
    for(i=2; i<etf; i++)
    {
        ll temp=gcd(i,etf);
        if(temp==1 && i!=p && i!=q)
        {
            break;
        }
    }
    return i;
}
ll calculate_d(ll etf, ll e, ll p, ll q)
{
    ll i,d2;
    double dx;
    for(i=0; ;i++)
    {
        dx=((i*etf)+1)/(e*1.0);
        if((ll)dx==dx && (ll)dx!=p && (ll)dx!=q && (ll)dx!=e)
        {
            break;
        }
    }
    d2=(int)dx;
    return d2;
}
ll pow_mod(ll b, ll p, ll m)
{
    ll temp,temp2;
    temp=(ll)(pow(b,2))%m;
    temp2=b%m;
    if(p%2==0)
    {
        return ((ll)pow(temp,p/2))%m;
    }
    else
    {
        return ((((ll)pow(temp,(p-1)/2)))*temp2)%m;
    }
}
