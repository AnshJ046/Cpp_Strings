#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    cin>>s;
    cout<<s<<endl;
    cin>>s;
    cout<<s<<endl;
    cout<<s<<endl;//Here we can see that it overwrites the this input on the first one
    cin.ignore();
    string s1;
    getline(cin,s1);
    cout<<s1<<endl;
}