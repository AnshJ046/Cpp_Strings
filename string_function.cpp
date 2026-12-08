#include<iostream>
using namespace std;
#include<cstring>
int main()
{
    char s1[50]="Good morning ";
    cout<<strlen(s1)<<endl;
    char s2[50]="Ansh jaiswal";
    cout<<strcat(s1,s2)<<endl;
    char s3[50]="";
    char s4[50]="ABES";
    cout<<strcpy(s3,s4)<<endl;
    cout<<strcpy(s2,s4)<<endl;
    cout<<s2;
}