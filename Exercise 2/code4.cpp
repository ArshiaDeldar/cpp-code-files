#include <iostream>
using namespace std;
int main(){
  int k, divisor_count, sum=0;
  cin>>k;
  
    
  for(int i=1;divisor_count<k;i++){
    divisor_count = 0;
    sum+=i;
    for(int j=1;j<=sum;j++){
      if(sum%j==0) divisor_count++;
    }
  }

  cout<<sum;
}