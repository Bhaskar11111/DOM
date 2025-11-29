#include<bits/stdc++.h>
using namespace std;

bool comp(pair<int,int>p1, pair<int,int>p2)
{
    if(p1.second<p2.second) return true;
    if(p1.second>p2.second) return false;

    if(p1.first>p2.first) return true;
    return false;
}

int main()
{
    //Pairs


    // pair<int, string>p={1,"Sunny"};
    // cout<<p.first<<" "<<p.second;
    

    // pair<int, pair<int,int>>p={1,{3,4}};
    // cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;
    // return 0;

    // pair <int,int> arr[]={{1,2},{3,4},{5,6}};
    // cout<<arr[2].first;

    // Vectors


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

//     v.erase(v.begin()+1, v.begin()+6);
//     for(auto i:v)
//     {
//         cout<<i<<endl;
//     }


// v.erase(v.begin()+1,v.begin()+4);
// for(auto i:v)
// {
//     cout<<i<<endl ;
// }

// v.insert(v.begin()+2,800);//single insert
// v.insert(v.begin()+1,3,100);//multiple insert
// for(auto i:v)
// {
//     cout<<i<<endl;
// }
// cout<<v.size();

// v.emplace_back(3);
// for(auto i:v)
// {
//     cout<<i<<endl;
// }

// pair<int,pair<int,char>>p={2,{34,'x'}};
// cout<<p.first<< p.second.second<<p.second.first;


// Lists

// list<int>ls;
// ls.push_back(2);
// ls.emplace_back(4);
// ls.push_front(5);
// ls.emplace_front(8);
// for(auto i:ls)
// {
//     cout<<i<<" ";
// }


// Stack


// stack<int>st;
// st.push(2);
// st.push(3);
// st.push(4);
// st.push(5);
// st.emplace(6);
// cout<<st.top()<<endl;
// cout<<st.size()<<endl;
// st.pop();
// cout<<st.top();
// cout<<st.empty();

// stack<int>st2;
// st.swap(st2);



// // Queue


// queue<int>q;
// q.push(1);
// q.push(2);
// q.push(3);
// q.emplace(4);

// cout<<q.size();
// cout<<q.front();
// }


// stack<int>st;
// st.push(2);
// st.push(3);
// st.emplace(5);
// st.pop();
// cout<<st.top();


// queue<int>q;
// q.push(3);
// q.push(4);
// q.push(5);
// q.emplace(6);
// q.pop();
// cout<<q.back();


//Priority Queue

// priority_queue<int>pq;     //Max heap
// pq.push(3);
// pq.push(4);
// pq.push(6);
// pq.emplace(10);
// pq.pop();
// cout<<pq.top();


// priority_queue<int, vector<int>, greater<int>>pq;  //Minimum heap for priority_queue (or) Min heap
// pq.push(3);
// pq.push(21);
// pq.push(6);
// pq.push(5);
// cout<<pq.top();


// Set

// set<int>st;
// st.insert(1);
// st.insert(2);
// st.emplace(2);
// st.emplace(3);
// st.emplace(4);
// st.emplace(5);

// // auto it=st.find(7);

// // st.erase(1);

// auto it=st.find(2); //included
// auto it2=st.find(4); //excluded
// st.erase(it,it2);

// for(auto i: st)
// {
//     cout<<i<<endl;
// }

 
//Multiset

// multiset<int>ms;
// ms.insert(1);
// ms.insert(1);
// ms.insert(1);
// ms.insert(1);
// ms.insert(1);
// ms.insert(1);

// ms.erase(ms.find(1));
// for(auto it:ms)
// {
//     cout<<it;
// }



//Map

// map<int,int>mpp;
// mpp[1]=2;
// mpp.emplace(9,1);
// mpp.insert({2,3});

// for(auto it:mpp)
// {
//     cout<<it.first<<" "<<it.second;
// }



//Multimap

// multimap<int,int>mm;   //Can store duplicate keys
// mm.emplace(1,2);
// mm.insert({1,9});



//Unordermap

// unordered_map<int,int>um;
// um.emplace(1,2);
// um.insert({1,2});


// int arr[5]={4,2,1,3,0};
// sort(arr,arr+5);       //Sort
// for(int i=0; i<5; i++)    
// {
//     cout<<arr[i];
// }


// vector<int>vec={32,53,21,46,2,8,83};
// sort(vec.begin(),vec.end(), greater<int>());  //Descending order sort in vector 
// for(auto i:vec)
// {
//     cout<<i<<endl;
// }



pair<int,int> a[]={{2,9},{8,9},{6,7}};
int n=3;
sort(a,a+n,comp);

for(int i=0; i<n; i++)
{
  cout<<a[i].first <<a[i].second<<" ";
}



}