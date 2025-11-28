#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "masukkan jumlah baris Segitiga Pascal: ";
    cin >> n;

    for (int i = 0; i < n; i++) {

        for (int s = n; s > i; s--) {
            cout << " ";
        }

        int val = 1;   

        for (int j = 0; j <= i; j++) {

            cout << val << " ";

            val = val * (i - j);   
            val = val / (j + 1);
        }

        cout << endl;
    }

    return 0;
}