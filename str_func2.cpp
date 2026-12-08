#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char A[50]="programming";
    cout<<strstr(A,"gram")<<endl;
    cout<<strchr(A,'o')<<endl;
    cout<<strchr(A,'g')<<endl;
    cout<<strrchr(A,'z')<<endl;
    return 0;
}