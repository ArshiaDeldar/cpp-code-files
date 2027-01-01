#include <iostream>
using namespace std;
int main(){
  int k, divisor_count, result=0;
  cin>>k;
  
    
  for(int i=1;divisor_count<k;i++){
    divisor_count = 0;
    result+=i;
    for(int j=1;j<=result;j++){
      if(result%j==0) divisor_count++;
    }
  }

  cout<<result;

  return 0;
}