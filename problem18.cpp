#include <iostream>
using namespace std;
int main() {
    int n, converted = 0, temp, count=0;
    cin>>n;
    temp = n;
    while (temp>0) {
        converted = converted + pow(2, count)*(temp%10);
        // cout<<(2^count)*(temp%10)<<", temp= "<<temp<<endl;
        temp = temp/10;
        // cout<<converted<<endl;
        count++;
    }
    cout<<converted;
    return 0;
}