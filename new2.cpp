#include <iostream>
using namespace std;
int main(){
  int n;
  int a[10];
  for(int i = 0; i<=9;i++){
    cin>>a[i];
  }
  cin>>n;
  bool isInArray = false;
  for (int i = 0; i<=9;i++){
    if(a[i]==n){
      isInArray = true;
    }
  }
  if(isInArray) cout<<"The number is in array";
  else cout<<"The number is not in array";
}