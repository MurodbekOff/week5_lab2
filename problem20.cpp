#include <iostream>
using namespace std;
int main() {
    int n, sign = 1;
    cin>>n;
    double Pi=0;
    for (float i = 1; i <= n; i++) {
        Pi=Pi+sign*(1/(2*i-1));
        sign=sign*(-1);
    }
    cout<<4*Pi;
    return 0;
}