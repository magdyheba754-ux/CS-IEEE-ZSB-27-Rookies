#include <iostream>
#include <iomanip>
using namespace std;

double transaction(int x,double y) {
    bool trans = false;
    if (x % 5 == 0 && x + 0.5 <= y) {
        trans = true;
        y -=x;
        y -= 0.5;
        return y;
    }
    else {
        return y;
    }
}



int main() {
    float x, y; cin >> x >> y;
    cout <<fixed<<setprecision(2) <<transaction(x, y);

}
