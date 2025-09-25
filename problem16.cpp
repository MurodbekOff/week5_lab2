#include <iostream>
using namespace std;
int main() {
    double n = 1000, sum=0;
    for (int i = 1; i <= 5; i++) {
        n=n*1.03;
        cout<<"Rent after "<<i<<"years is "<<n<<endl;
        sum=sum+n;
    }
     cout<<"rent in 5 years will be "<<n<<endl;
    cout<<"total rent for the next 5 years will be "<<sum;
    return 0;
}