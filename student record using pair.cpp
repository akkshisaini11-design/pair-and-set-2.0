#include<iostream>
#include<utility>
using namespace std;
int main(){
    pair<string, int> student;
    cout<<"enter student name";
    cin>>student.first;
    cout<<"enter marks:";
    cin>>student.second;
    cout<<"\n student details\n:";
    cout<<"name:"<<student.first<<endl;
    cout<<"marks:"<<student.second<<endl;
    return 0;
}