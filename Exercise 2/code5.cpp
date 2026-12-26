#include <iostream>
using namespace std;
int main(){
    int k;
    cin>>k;

    long long start=1;
    int digits=1;

    while(true){
        long long count=9*start*digits;

        if(k>count){
            k-=count;
            start*=10;
            digits++;
        }
        else break;
    }

    long long number=start+(k-1)/digits;

    int position=(k-1)%digits;

    long long divisor=1;

    for(int i=0;i<digits-1-position;i++) divisor*=10;

    cout<<(number/divisor)%10;

    return 0;
}
