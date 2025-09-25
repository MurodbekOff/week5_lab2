#include <iostream>
using namespace std;
int main() {
    int n, sum=0, temp;
    cin>>n;
    temp = n;
    while (temp>0) {
        sum+=temp%10;
        temp=temp/10;
    }
    cout<<sum;
    return 0;
}