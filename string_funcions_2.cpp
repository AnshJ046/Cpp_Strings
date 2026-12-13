#include<iostream>
using namespace std;
#include<string>
int main()
{
    string s1="Ansh jaiswal";
    cout<<s1.length()<<endl;
    cout<<s1.capacity()<<endl;
    cout<<s1.max_size()<<endl;
    //cout<<s1.empty()<<endl;
    s1.resize(50);
    cout<<s1.length()<<"new capacity"<<endl;
}