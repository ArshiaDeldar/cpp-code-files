#include <iostream>
using namespace std;
int main(){
  int array[10];
  cout<<"Please enter 10 numbers\n";
  for(int i=0;i<=9;i++) cin>>array[i];
  cout<<"The numbers are\n";
  for(int i=0;i<=9;i++) cout<<array[i]<<"\n";
}