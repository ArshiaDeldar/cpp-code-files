#include <iostream>
using namespace std;
int main(){
  // Fix this fucking code
  int inputNumbers[10], tempNumber;
  
  for(int i=0;i<=9;i++) cin>>inputNumbers[i];
  
  tempNumber = inputNumbers[0];
  for(int i=0;i<9;i++){
    tempNumber = inputNumbers[i];
    inputNumbers[i+1] = tempNumber;
  }

  for(int i=0;i<=9;i++) cout<<inputNumbers[i]<<"\n";
  return 0;
}