#include <iostream>
#include <omp.h>

using namespace std;

int main() {

    int suma = 0;

    #pragma omp parallel for reduction(+:suma)
    for(int i = 1; i <= 10; i++) {
        suma += i;
    }

    cout << "La suma es: " << suma;

    return 0;
}