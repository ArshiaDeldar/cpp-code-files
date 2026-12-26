#include <iostream>
using namespace std;
int main(){
    long long a, value=0, power=1;
    int b, c;

    cin>>a>>b>>c;

    long long temp = a;

    while(temp>0){
        int digit = temp%10;
        value+=digit*power;
        power*=b;
        temp/=10;
    }

    power=1;

    while(power<=value/c){
        power*=c;
    }

    bool check=true;

    while(power>1){
        int first=value/power;
        int last=value%c;

        if(first!=last){
            check=false;
            break;
        }

        value=(value%power)/c;
        power/=(c*c);
    }

    if(check){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }

    return 0;
}
