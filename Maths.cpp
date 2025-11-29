#include<bits/stdc++.h>
using namespace std;

int main()
{

    //Digit extraction

    // int n;
    // cin>>n;
    // int count=(int)(log10)(n)+1;
    // cout<<count;
    // int count=0;
    // while(n>0)
    // {
    //     count++;
    //     int lastDigit=n%10;
    //     cout<<lastDigit;
    //     n=n/10;
    // }
    // cout<<endl<<count;


    // Reverse a number 

    // int n;
    // cin>>n;
    // int revNum=0;
    // while(n>0) 
    // {
    //    int lastDigit=n%10; 
    //    n=n/10;
    //    revNum=(revNum*10)+lastDigit;
    // }
    // cout<<revNum;



    //Palindrome number

    // int n;
    // cin>>n;
    // int dup=n;
    // int revNum=0;

    // while(n>0)
    // {
    //    int lastDigit=n%10;
    //    n=n/10;
    //    revNum=(revNum*10)+lastDigit;
    // }
    // if(revNum==dup) cout<<"true";
    // else cout<<"false";


    // Armstrong number

    // int n;
    // cin>>n;
    // int sum=0;
    // int dup=n;
    // while(n>0)
    // {
    //     int lastDigit=n%10;
    //     int cube=lastDigit*lastDigit*lastDigit;
    //     sum+=cube;
    //     n=n/10;
    // }
    // if(sum==dup) cout<<"true";
    // else cout<<"false";



    // Print all divisors

    // int n;
    // cin>>n;
    // for(int i=1;i<=n; i++)
    // {
    //     if(n%i==0)
    //     {
    //         cout<<i<<endl;
    //     }
    // }

    

    // Prime number

    // int n;
    // cin>>n;
    // int count=0;
    // for(int i=1; i<=n; i++)
    // {
    //     if(n%i==0) count++;
    // }
    // if(count==2) cout<<"true";
    // else cout<<"false";


    // GCD/HCF

    // int n,m;
    // cin>>n>>m;
    // int gcd=1;
    // for(int i=1; i<=min(n,m); i++)
    // {
    //     if(n%i==0 && m%i==0) gcd=i;
    // }
    // cout<<gcd;


    // Euclidean algorithm for GCD [ gcd(a,b) = gcd(a%b,b) {where a>b} ]

    // int n,m;
    // cin>>n>>m;

    // while(n>0 && m>0)
    // {
    //     if(n>m) n=n%m;
    //     else m=m%n;
    // }
    // if(n==0) cout<<m;
    // else cout<<n;

}