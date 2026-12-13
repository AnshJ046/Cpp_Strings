#include<iostream>
using namespace std;
#include<cstring>
int main()
{
    char s1[21]="x=20;y=30;z=40";
    char *token=strtok(s1,"=;");
    while(token!=NULL)
    {
        cout<<token<<endl;
        token=strtok(NULL,"=;");
    }
    return 0;
}