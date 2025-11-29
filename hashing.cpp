#include<bits/stdc++.h>
using namespace std;



int main()
{
//  int n;                          //Integer hashing using array
//     cin>>n;
//     int arr[n];
//     for(int i=0; i<n; i++)
//     {
//         cin>>arr[i];
//     }

//     int hash[15]={0};

//     for(int i=0; i<n; i++)
// {
//     hash[arr[i]]+=1;

// }

//     int q;
//     cin>>q;
//     for(int i=0; i<q; i++)   //while(q--)
//     {
//         int num;
//         cin>>num;
//         cout<<hash[num]<<endl;
//     }   


    // string s;                        //Character hashing
    // cin>>s;

    // int hash[256]={0};
    // for(int i=0; i<s.size(); i++)
    // {
    //     hash[s[i]]+=1;
    // }

    // int q;
    // cin>>q;
    // while(q--)
    // {
    //     char c;
    //     cin>>c;
    //     cout<<hash[c]<<endl;
    // }



    // int n;                          //Integer hashing using map
    // cin>>n;  
    // int arr[n];
    // for(int i=0; i<n; i++)
    // {
    //     cin>>arr[i];
    // }

    // map<int,int>mpp;
    // for(int i=0; i<n; i++)
    // {
    //     mpp[arr[i]]+=1;
    // }

    // for(auto it:mpp)
    // {
    //     cout<<it.first<<"=>"<<it.second<<endl;
    // }

    // int q;
    // cin>>q;
    // while(q--)
    // {
    //     int num;
    //     cin>>num;
    //     cout<<mpp[num]<<endl;
    // }


    // string s;                       //Character hashing using map
    // cin>>s;

    // map<char,int>mpp;
    // for(int i=0; i<s.size(); i++)
    // {
    //     mpp[s[i]]++;
    // }
    // for(auto it:mpp)
    // {
    //     cout<<it.first<<"=>"<<it.second<<endl;
    // }

    // int q;
    // cin>>q;
    // while(q--)
    // {
    //     char c;
    //     cin>>c;
    //     cout<<mpp[c];
    // }



//    string s;                      //String hashing using unordered_map
//    cin>>s;

//    //Precomputing
//    unordered_map<char,int>umpp;
//    for(int i=0; i<s.size(); i++)
//    {
//     umpp[s[i]]++;
//    }


//    for(auto it:umpp)
//    {
//     cout<<it.first<<"->"<<it.second<<endl;
//    }

//    int q;
//    cin>>q;
//    while(q--)
//    {
//     //Fetching
//     char c;
//     cin>>c;
//     cout<<umpp[c]<<endl;
//    }


int n;
cin>>n;
int arr[n];
for(int i=0; i<n; i++)
{
    cin>>arr[i];
}

map<int,int>mpp;
for(int i=0; i<n; i++)
{
    mpp[arr[i]]++;
}


int maxFreq=INT_MIN;
int minFreq=INT_MAX;


int maxElem=-1;
int minElem=-1;
for(auto it:mpp)
{
    int elem=it.first;
    int freq=it.second;
    if(freq>maxFreq)
    {
        maxFreq=freq;
        maxElem=elem;
    }
    if(freq<minFreq)
    {
        minFreq=freq;
        minElem=elem;
    }
}

cout<<"Maximum frequency of element"<<maxElem<<"is "<<maxFreq<<endl;
cout<<"Minimum frequency of element"<<minElem<<"is "<<minFreq<<endl;




}