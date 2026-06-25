#include<iostream>
#include<set>
using namespace std;
int main(){
    int n1, n2;
    cin>>n1;
    set<int> s1, intersectionSet;
    for(int i=0; i<n1; i++){
        int x;
        cin>>x;
        s1.insert(x);
    }
    cin>>n2;
    for(int i=0; i<n2; i++){
        int x;
        cin>>x;
        if(s1.find(x) !=s1.end())
        intersectionSet.insert(x);
    }
    cout<<"intersection elements:";
    for(int x : intersectionSet)
    cout<<x<<"";
    return 0;
}