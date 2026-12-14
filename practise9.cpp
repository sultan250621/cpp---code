#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int n = 4;

    double x[4] = {5,6,9,11};

    double y[4] = {12,13,14,16};

    double value = 10;

    double ans = 0;

    for(int i = 0; i < n; i++) {

        double term = y[i];

        for(int j = 0; j < n; j++) {

            if(i != j) {

                term = term*(value-x[j]) /
                       (x[i]-x[j]);
            }
        }

        ans = ans+term;
    }

    cout << fixed << setprecision(4);

    cout << "Value of y = " << ans;

    return 0;
}