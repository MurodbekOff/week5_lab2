#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    int n;
    cout<<"Enter the number of seconds: ";
    cin>>n;
    for (int i = n; i>0; i--) {
        cout<<i<<" seconds remaining"<<endl;
        sleep(1);
    }
    cout<<"Stopped";
    return 0;
}