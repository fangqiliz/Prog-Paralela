#include <iostream>
#include <tbb/parallel_for.h>

using namespace std;
using namespace tbb;

int main() {

    int numeros[10];

    parallel_for(0, 10, [&](int i) {
        numeros[i] = i * i;
    });

    for(int i = 0; i < 10; i++) {
        cout << numeros[i] << " ";
    }

    return 0;
}