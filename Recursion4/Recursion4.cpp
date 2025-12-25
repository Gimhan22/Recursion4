#include <iostream>
using namespace std;

// Рекурсивная функция для вывода простых делителей
void printPrimeDivisors(long long n, long long d = 2) {
    // Если делитель больше sqrt(n), прекращаем
    if (d * d > n) {
        if (n > 1) {
            cout << n << " ";
        }
        return;
    }

    // Если d — делитель
    if (n % d == 0) {
        cout << d << " ";
        printPrimeDivisors(n / d, d); // продолжаем делить на тот же делитель
    }
    else {
        printPrimeDivisors(n, d + 1); // переходим к следующему делителю
    }
}

int main() {
    long long n;
    cout << "Enter n (>1): ";
    cin >> n;

    cout << "Prime divisors in ascending order: ";
    printPrimeDivisors(n);

    return 0;
}
