#include <iostream>
using namespace std;
int main()
{
    char s1[]="Hello";
    char s2[]="World";
    char s3[]="Good";
    char s4[]="Morning";
    char c1=s1[0];
    char c2=s2[0];
    char c3=s3[0];
    char c4=s4[0];
    char temp;
    if (c1>c2)
    {
        temp=c1;
        c1=c2;
        c2=temp;
    }
    if (c1>c3)
    {
        temp=c1;
        c1=c3;
        c3=temp;
    }
    if(c1>c4)
    {
        temp=c1;
        c1=c4;
        c4=temp;
    }
    if(c2>c3)
    {
        temp=c2;
        c2=c3;
        c3=temp;
    }
    if(c2>c4)
    {
        temp=c2;
        c2=c4;
        c4=temp;
    }
    if(c3>c4)
    {
        temp=c3;
        c3=c4;
        c4=temp;
    }
    cout << "Sorted strings:"<<c1<<" "<<c2<<" "<<c3<<" "<<c4<<"\n";
    return 0;
}
