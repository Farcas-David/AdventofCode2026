#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;
ifstream fin ("date.in");
vector<string> a;
int n,m;
int is_square(int i, int j) {
    int sq=0;
    for (int k=1; i+k<a.size()&&j+k<a[0].length(); k++) {
        if (a[i][j+k]=='#'&&a[i+k][j+k]=='#'&&a[i+k][j]=='#') {
            sq++;
        }
    }
    return sq;
}
int is_square2(int i, int j) {
    int sq=0;
    for (int x=0; i+x<n; x++) {
        for (int y=1; j+y<m; y++) {
            if (i+x+y>=n||j-x<0) continue;
            if (a[i+x][j+y]=='#'&&a[i+x+y][j+y-x]=='#'&&a[i+y][j-x]=='#') {
                sq++;
            }
        }
    }
    return sq;
}
int main() {
    string s;
    while (fin>>s) {
        a.push_back(s);
    }
    n=a.size();
    m=a[0].length();
    long long ans=0;
    for (int i=0; i<a.size(); i++) {
        for (int j=0; j<a[i].length(); j++) {
            if (a[i][j]=='#') {
                ///ans+=is_square(i,j);
                ans+=is_square2(i,j);
            }
        }
    }

    cout<<ans;
    return 0;
}
