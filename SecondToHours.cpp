#include <iostream>
using namespace std;
int main() {
    int s, h, m, sec;
    cin >> s;

    h = s / 3600;
    m = (s % 3600) / 60;
    sec = s % 60;

    cout << h << ":" << m << ":" << sec;

    return 0;
}
