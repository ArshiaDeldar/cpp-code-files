#include <iostream>
using namespace std;
int main(){
  // bitwise operators and its aplications
  // & | ~ ^ << >>
  // condition/loop tamrin otherslides moretamrin
  // what do the control characters do
  float radius, area;
  const float pi = 3.14;
  cout<<"Please enter the radius:\n";
  cin>>radius;
  
  area = pi * radius * radius;
  cout<<"The area of the circle is: "<<area;
  return 0;
}