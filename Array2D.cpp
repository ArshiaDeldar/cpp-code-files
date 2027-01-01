#include <iostream>
using namespace std;
int main(){
  int a[3][4], b[4][2], c[3][2], i, j, k;
  
  cout<<"Please enter the 3x4 matrix:\n";
  for(i=0;i<=2;i++)
    for(j=0;j<=3;j++)
      cin>>a[i][j];
  
  cout<<"Please enter the 4x2 matrix:\n";
  for(i=0;i<=3;i++)
    for(j=0;j<=1;j++)
      cin>>b[i][j];

  for(i=0;i<=2;i++)
    for(j=0;j<=1;j++){
      c[i][j] = 0;
      for(k=0;k<=3;k++) c[i][j] += a[i][k]*b[k][j];
    }
  
  cout<<"\nMultiplication of the two matrix:\n";
  for(i=0;i<=2;i++){
    for(j=0;j<=1;j++)
      cout<<c[i][j]<<"\t";
    cout<<"\n";
  }

  return 0;
}