#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0; i<n; i++)
    cin>>arr[i];
    set<int> s(arr.begin(), arr.end());
    cout<<"array after removing duplicates:";
    for(int x:s)
    cout<<x<<"";
    return 0;
}