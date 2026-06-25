#include<iostream>
#include<set>
using namespace std;
int main(){
    int n;
    cout<<"enter size:";
    cin>>n;
    set<int> s;
    cout<<"enter elements:";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        s.insert(x);
    }
    cout<<"unique elements are:";
    for(int x: s)
    cout<<x<<"";
    return 0;
}