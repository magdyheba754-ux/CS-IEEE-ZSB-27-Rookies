#include <iostream>
using namespace std;

int attacking(int H, int A) {
    int attack = 0;
    while (H > 0) {
        H -= A;
        attack++;
    }
    return attack;
}

int main() {
    int H, A;
    cin >> H >> A;
    cout << attacking(H, A) << endl;
    return 0;
}
