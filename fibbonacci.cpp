#include <iostream>
using namespace std;
int main(){
  int k,nk,n1=1,n2=1,temp;
  cin>>k;
  for (int i =3;i<k;i++){
    temp = n1 + n2;
    n1 = n2;
    n2 = temp;
  }
  nk = n1 + n2;
  cout<<nk;
  // And a lot of other crap about this code
}