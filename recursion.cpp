#include<bits/stdc++.h>
using namespace std;

// void f1(int i,int n) (i=1, and let's say n=3)  Print a name n times
// {
//     if(i>n) return;
//     cout<<"sunny"<<endl;
//     i++;
//     f1(i,n);
// }

// void f2(int i, int n)  Print  1->n
// {
//     if(i>n) return;
//     cout<<i<<endl;
//     i++;
//     f2(i,n);
// }

// void f3(int n, int i) //(Recursion w/o a global variable)  Print n->1 
// {
//     if(n<i) return;
//     cout<<n<<endl;
//     n--;
//     f3(n,i);
// }

// void f4(int n, int i)  Print n->1 (positive)
// {
//     if(n<i) return;
//     if(n%2==0)  cout<<n<<endl;
//     n--;
//     f4(n,i);
// }

// void f5(int i, int n)   //Print 1->n (Back tracking)
// {
//     if(n<i) return;
//     f5(i,n-1);
//     cout<<n;
// }

// void f6(int i, int n)      //Print n->1 (Back tracking)
// {
//     if(n<i) return;
//     f6(i+1,n);
//     cout<<i<<endl;
// }

// void f7(int i, int n)
// {
//   if(i>n) return;
//   f7(i+1,n);
//   cout<<i<<endl;
// }
// int sum=0;

// void f8(int i, int n)      //Sum of first n numbers using recursion
// {
//     if(i>n) return;
//     f8(i+1,n);
//     sum+=i; 
// }

// int f9(int n)                 //Sum of first n numbers using functional recursion
// {
//     if(n==0) return 0;
//     return n+f9(n-1);
// } 

// int fact=1;
// void f10(int i, int n)      //Factorial of a number using recursion
// {
//     if(i>n) return;
//     f10(i+1,n);
//     fact=fact*i;
// }

// int f11(int n)                 //Factorial of a number using functional recursion
// {
//     if(n==1) return 1;          
//     return n*f11(n-1);
// }

// void f12(int arr[], int i, int n)    //Reverse an array using recursion  (f12(arr,0,n-1))
// {
//     if(i>n) return;
//     swap(arr[i],arr[n]);
//     f12(arr,i+1,n-1);
// }

// bool f13(int i, string s, int n)        //String palindrome using recursion  (int res=f13(0,s,s.size()-1);)
// {
//     if(i>n) return 0;
//     if(s[i]!=s[n]) return false;
//     f13(i+1,s,n-1);
//     return true;    
// }


int f14(int n)                          //Multiple recursion call (fibonacci series)
{
    if(n<=1) return n;
    int last=f14(n-1);
    int Slast=f14(n-2);
    return last+Slast;
}

int main()
{
   int n;
   cin>>n;
   int res=f14((n));
   cout<<res;
}