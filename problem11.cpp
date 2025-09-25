#include <iostream>
using namespace std;
int main() {
    int n, poscount = 0, negcount = 0;
    float sum=0;
    cout<<" Enter an integer, input ends if its 0: ";
    cin>>n;
    while (n!=0) {
        if (n>0) poscount++;
        else negcount++;
        sum+=n;
        cin>>n;
    }
    cout<<"The number of positives is "<<poscount<<endl;
    cout<<"The number of negatives is "<<negcount<<endl;
    cout<<"The total is "<<poscount+negcount<<endl;
    cout<<"The average is "<<sum/(poscount+negcount)<<endl;
    return 0;
}