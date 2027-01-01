#include <iostream>
#include "exponentiation.h"
using namespace std;

enum messageType { input, output };

void writeMessage (messageType);

int main(){
  int summation=0, number;

  writeMessage (input);
  cin>>number;
  
  for(int i=1;i<=number;i++)
    summation+=computeExponentiation(i,i);
  
  writeMessage (output);
  cout<<summation;
  
  return 0;
}

void writeMessage (messageType message){
  if(message == input) cout<<"Please enter an unsigned number:\n";
  else cout<<"The summation is: ";
}