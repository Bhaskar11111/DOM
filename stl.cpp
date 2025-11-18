#include<bits/stdc++.h>
using namespace std;

int main()
{
    // pair<int, string>p={1,"Sunny"};
    // cout<<p.first<<" "<<p.second;
    

    // pair<int, pair<int,int>>p={1,{3,4}};
    // cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;
    // return 0;

    // pair <int,int> arr[]={{1,2},{3,4},{5,6}};
    // cout<<arr[2].first;

    vector<int>v={10,20,30,40,50,60,70};
    // vector<int>::iterator it=v.begin();

    // it++;
    // cout<<*(it)<<endl;
    // it+=2;
    // cout<<*(it)<<endl;

    // for(auto iterate=v.begin(); iterate!=v.end(); iterate++)
    // {
    //     cout<<*(iterate)<<endl;
    // }

    v.erase(v.begin()+1, v.begin()+6);
    for(auto i:v)
    {
        cout<<i<<endl;
    }
    
}