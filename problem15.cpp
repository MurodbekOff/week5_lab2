#include <iostream>
using namespace std;
int main() {
    int n;
    float sum=1;
    cin>>n;
    for (float i = 2; i <= n; i++) {
        sum=sum+(1/i);
    }
    cout<<sum;
    return 0;
}