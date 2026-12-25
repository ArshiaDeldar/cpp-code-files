#include <iostream>
using namespace std;
int main(){
  // int, long or long int, long long or long long int, short or short int
  // unsigned or unsigned int
  // long and short can also be declared as unsigned

  // float, double, long double
  // they can also be used to display long integers

  // bool, char (can be unsigned)

  // variable names may contain small and capital letters, digits, and _ and it mustn't start with a digit

  int x, y, sum, diff;
  cout<<"Please enter two integer numbers\n";
  cin>>x>>y;

  sum = x + y;
  diff = x - y;

  cout<<"The summation of "<<x<<" and "<<y<<" is "<<sum<<" and their difference is "<<diff;
  return 0;
}