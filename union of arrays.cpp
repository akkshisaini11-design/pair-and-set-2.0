#include<iostream>
#include<set>
using namespace std;
int main(){
    int n1, n2;
    cout<<"enter size of first array:";
    cin>>n1;
    set<int>s;
    cout<<"enter first array elements:";
    for(int i=0; i<n1; i++){
        int x;
        cin>>x;
        s.insert(x);
    }
    cout<<"enter size of second array:";
    cin>>n2;
    cout<<"enter second array elements:";
    for(int i=0; i<n2; i++){
        int x;
        cin>>x;
        s.insert(x);
    }
    cout<<"union of arrays:";
    for(int x:s)
    cout<<x<<"";
    return 0;
}