#include <iostream>
using namespace std;
int main(){
  int number, divisor, divisor_power;
  bool divisor_is_prime;

  cout<<"Enter a number\n";
  cin>>number;
  
  if(number==1) cout<<1;

  for(int i=2;i<=number;i++)
    if(number%i==0)
    {
      divisor=i;

      divisor_power=0;
      while(number%divisor==0)
      {
        number /= divisor;
        divisor_power++;
      }

      if(divisor_power==1)
        cout<<divisor;
      else
        cout<<divisor<<"^"<<divisor_power;
      if(number!=1)
        cout<<"*";
      if(number==1)
        break;
    }

  return 0;
}