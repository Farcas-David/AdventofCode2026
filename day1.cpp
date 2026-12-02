#include <iostream>
#include <vector>
#include <cmath>
#include <fstream>
using namespace std;
ifstream fin("date.in");
vector<int> fr;
int a,b,c,i=0,va,vb,vc;
void solve1()
{
    fr=vector<int>(1000,0);
    a=b=c=0;
    while (fin>>i)
    {
        fr[i]++;
    }
    for (int j=0; j<=999; j++)
    {
        if (fr[j]>c)
        {
            vc=j;
            a=b;
            b=c;
            c=fr[j];
        }
        else if (fr[j]>b)
        {
            vb=j;
            a=b;
            b=fr[j];
        }
        else if (fr[j]>a)
        {
            va=j;
            a=fr[j];
        }
    }
    cout<<va*vb*vc<<endl;
}
void solve2()
{
    int n=0;
    fr=vector<int>(1000,0);

    while (fin>>i)
    {
        n++;
        fr[i]++;
    }
    a=b=c=n;
    for (int j=0; j<=999; j++)
    {
        if (fr[j]<c&&fr[j]>0)
        {
            va=vb;
            vb=vc;
            vc=j;
            a=b;
            b=c;
            c=fr[j];
        }
        else if (fr[j]<b&&fr[j]>0)
        {
            va=vb;
            vb=j;
            a=b;
            b=fr[j];
        }
        else if (fr[j]<a&&fr[j]>0)
        {
            va=j;
            a=fr[j];
        }
    }
    cout<<va*vb*vc<<endl;
}
int main()
{
    ///solve1();
    solve2();
    return 0;
}
