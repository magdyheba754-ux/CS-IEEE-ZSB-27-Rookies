#include <iostream>
using namespace std;

int main() {
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;
    int count = 0;
    for (int a = 1; a <= 30; a++)
        for (int b = 1; b <= 30; b++)
            for (int d = 1; d <= 30; d++)
                for (int e = 1; e <= 30; e++) {
                    int c = h1 - (a + b);
                    int f = h2 - (d + e);
                    int g = w1 - (d + a);
                    int h = w2 - (e + b);
                    int k = h3 - (g + h);
                    if (c <= 0 || f <= 0 || g <= 0 || h <= 0 || k <= 0) continue;
                    if (c + f + k != w3) continue;
                    count++;
                }
    cout << count;
}
