#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Функція для обчислення f(x)
double f(double x) {
    if (fabs(x) >= 1) {
        return cos(x) / 2.0;
    }
    else {
        double sum = 0.0;
        for (int i = 0; i <= 6; i++) {
            double term = pow(x, 3 * i) / tgamma(2 * i + 1); // (2i)! = Γ(2i+1)
            sum += term;
        }
        return 1 + pow(sin(x), 2) + sum;
    }
}


int main() {
    double y_poch, y_k, y;
    int n;

    cout << "Enter ystart: " << endl;
    cin >> y_poch;
    cout << "Enter yend: " << endl;
    cin >> y_k;
    cout << "Enter n: " << endl;
    cin >> n;

    double dy = (y_k - y_poch) / n;

    cout << fixed << setprecision(6);
    cout << "-----------------------------------------------\n";
    cout << "|    y    |      f(1+y^2) + f^2(f(1)+f^2(y^2))|\n";
    cout << "-----------------------------------------------\n";

    for (int i = 0; i <= n; i++) {
        y = y_poch + i * dy;

        double val = f(1 + y * y) + pow(f(f(1) + pow(f(y * y), 2)), 2);
        cout << "| " << setw(8) << y << " | " << setw(32) << val << " |\n";
    }

    cout << "-----------------------------------------------\n";
    return 0;
}

