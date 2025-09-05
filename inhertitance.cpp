#include<iostream>
using namespace std;
class aa
{
    public:
    int a;
    void getdata()
    {
        cout<<"enter the value of a:";
        cin>>a;
    }
};
class bb
{
    public:
    int b;
    void input()
    {
        cout<<"enteer the b:";
        cin>>b;
    }
};
class cc:public aa, public bb
{
    public:
    int c;
    void sum()
    {
        c=a+b;
        cout<<"\nsum is:"<<c;
    }
};
class dd:public cc
{
    public:
    void minus()
    {
        
        cout<<"\nminus is:"<<c+5;
    }
};
class ff: public cc{
    public:
    int f;
    void aminus()
    {
        f=c-b;
        cout<<"\nminus from b is:"<<f;
    }
};
int main()
{
    dd g;
    ff ya;
    ya.getdata();
    ya.input();
    ya.sum();
    g.minus();
    ya.aminus();
    return 0;
}



