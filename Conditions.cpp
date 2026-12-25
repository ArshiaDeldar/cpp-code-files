#include <iostream>
using namespace std;
int main(){
  int x, y, z, max;
  cout<<"Please enter three numbers:\n";
  cin>>x>>y>>z;
  max = (x>=y&&x>=z)?x:((y>=x&&y>=z)?y:z);
  
  cout<<"The maximum is "<<max<<"\n";



  return 0;
}