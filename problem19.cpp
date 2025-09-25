#include <iostream>
using namespace std;

int main() {
    int n, tubson=2;
    cin>>n;
    while (n!=1) {
        if (n%tubson==0) {
            cout<<tubson<<" ";
            n = n/tubson;
        }
        else {
            tubson++;
        }
    }
        return 0;

}