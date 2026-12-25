#include <iostream>
using namespace std;
int main(){
  int n, two_powered = 1;
  cin>>n;

  while(two_powered<=n) two_powered*=2;

  cout<<two_powered;

  return 0;
}