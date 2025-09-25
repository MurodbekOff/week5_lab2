#include <iostream>
using namespace std;
int main() {
    int n = 1, temp;
    while (pow(2, n)<30000) {
        temp = n;
        n++;
    }
    cout<<temp;
    return 0;
}