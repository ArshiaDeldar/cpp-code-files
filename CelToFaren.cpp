#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double C, F;
    cin >> C;
    
    F =  C * 9.0 / 5.0 + 32;

    cout << fixed << setprecision(2) << F << "F";

    return 0;
}