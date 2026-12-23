#include <iostream>
using namespace std;
int main(){
  int n,s,temp;
  s = 0;
  cin>>n;
  for (int i = 1;i<=n;i++){
    temp = 1;
    for(int j = 1;j<=i;j++){
      temp = temp * i;
    }
    s = s + temp;
  }
  cout<<s;
}