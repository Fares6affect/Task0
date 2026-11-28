#include <iostream>
#include "Matrix.h"
using namespace std;

int main() 
{
    size_t rc;
    cout << "#rows&cols matrix a" << endl;
    cin >> rc;

    Matrix a(rc, rc);
    cout << "Coefficients matrix a" << endl;
    for (size_t i = 0; i < rc; i++) {
        for (size_t j = 0; j < rc; j++) {
            cin >> a[i][j];
        }
    }
    cout << endl;
    for (size_t i = 0; i < rc; i++) {
        for (size_t j = 0; j < rc; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    Vector b(rc);
    cout << "Coefficients vector b" << endl;
    for (size_t i = 0; i < rc; i++) {
        cin >> b[i];
    }
    cout << endl;
    for (size_t i = 0; i < rc; i++) {
        cout << b[i] << " ";
    }
    cout << endl;

    Vector x(rc);

    for (size_t k = 0; k < rc - 1; k++) {
        for (size_t i = k + 1; i < rc; i++) {
            double factor = a[i][k] / a[k][k];
            a[i] = a[i] - a[k] * factor;
            b[i] -= factor * b[k];
        }
    }
    cout << endl;
    for (size_t i = 0; i < rc; i++) {
        for (size_t j = 0; j < rc; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    for (size_t i = rc; i-- > 0;) {
        double sum = b[i];
        for (size_t j = i + 1; j < rc; j++) {
            sum -= a[i][j] * x[j];
        }
        x[i] = sum / a[i][i];
    }

    cout << "Answer:" << endl;
    for (size_t i = 0; i < rc; i++)
        cout << x[i] << " ";
}