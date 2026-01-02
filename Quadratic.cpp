#include <iostream>
using namespace std;

void quadraticAlgorithm(int n) {
    long long count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            count++;
        }
    }

    cout << "Jumlah operasi (Quadratic): " << count << endl;
}

int main() {
    int n = 40;
    quadraticAlgorithm(n);
    return 0;
}
