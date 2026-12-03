#include <iostream>
#include <vector>
#include <cmath>
#include <fstream>
#include <cstring>

using namespace std;

ifstream fin ("date.in");
int dist=0;
char s[7]="roygbv",p[12000];
void solve1(){
    char* temp=&s[0];
    for (int i=0; i<strlen(p); i++){
        char *q=strchr(s,p[i]);
        int d=q-temp;
        if (d<=0){
            d+=6;
        }
        temp=q;
        dist+=d;
    }
    cout<<dist;
}
void solve2(){
    int fr[6]={0};
    for (int i=0; i<strlen(p); i++){
        if (p[i]=='r'){
            fr[0]++;
        }
        else if (p[i]=='o'){
            fr[1]++;
        }
        else if (p[i]=='y'){
            fr[2]++;
        }
        else if (p[i]=='g'){
            fr[3]++;
        }
        else if (p[i]=='b'){
            fr[4]++;
        }
        else{
            fr[5]++;
        }
    }
    char rez[strlen(p)];
    int k=0;
    for (int i=1; i<=fr[0]; i++){
        rez[k]=s[0];
        k++;
    }
    for (int i=5; i>=1; i--){
        for (int j=1; j<=fr[i]; j++)
        {
            rez[k]=s[i];
            k++;
        }
    }
    rez[k]='\0';
    char* temp=&s[0];
    for (int i=0; i<strlen(rez); i++){
        char *q=strchr(s,rez[i]);
        int d=q-temp;
        if (d<=0){
            d+=6;
        }
        temp=q;
        dist+=d;
    }
    cout<<dist;
}
int main()
{
    fin.getline(p,12000);
    ///solve1();
    solve2();
    return 0;
}
