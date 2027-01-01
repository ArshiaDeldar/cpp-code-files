// #include <iostream>
// using namespace std;
//unsigned computeExponentiation(unsigned,unsigned);
unsigned computeExponentiation(unsigned base,unsigned exponent){
  unsigned basePowerExponent = 1;
  for(int i=1;i<=exponent;i++)
    basePowerExponent *= base;
  return basePowerExponent;
}