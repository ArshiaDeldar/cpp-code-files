#include <iostream>
using namespace std;
int main(){
  int n,isPrime=1;
  cin>>n;
  for(int i = 2; i<n; i++){
    if(n%i==0){
      isPrime--;
      cout<<"The number is not prime.";
      break;
    }
    else continue;
  }
  if(isPrime) cout<<"The number is prime.";
  return 0;
  // And a lot of other crap about this code
}