
#include <iostream>
using namespace std;

int main() {
    double calo;

    for (int i = 5; i <= 30; i += 5) {
        calo = i * 3.6;
        cout << "Sau " << i << " phut: "
             << calo << " calo" << endl;
    }

    return 0;
}