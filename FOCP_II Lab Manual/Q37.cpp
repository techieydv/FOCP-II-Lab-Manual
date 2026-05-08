#include <iostream>
using namespace std;

int main() {
    int m, n, p, q;
    cin >> m >> n >> p >> q;

    if (n != p) {
        cout << "Multiplication not possible";
        return 0;
    }

    int a[100][100], b[100][100], c[100][100] = {0};

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    for (int i = 0; i < p; i++)
        for (int j = 0; j < q; j++)
            cin >> b[i][j];

    for (int i = 0; i < m; i++)
        for (int j = 0; j < q; j++)
            for (int k = 0; k < n; k++)
                c[i][j] += a[i][k] * b[k][j];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++)
            cout << c[i][j] << " ";
        cout << endl;
    }

    return 0;
}