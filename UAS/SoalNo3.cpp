#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int hitungTinggi(int karyawanID, const vector<int>& manajerDari, vector<int>& Tinggi) {
    if (Tinggi[karyawanID] != -1) {
        return Tinggi[karyawanID];
    }

    if (manajerDari[karyawanID] == -1) {
        Tinggi[karyawanID] = 1;
        return 1;
    }

    int tinggiManajer = hitungTinggi(manajerDari[karyawanID], manajerDari, Tinggi);
    Tinggi[karyawanID] = 1 + tinggiManajer;
    return Tinggi[karyawanID];
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<int> manajerDari(n + 1, 0);
    vector<int> Tinggi(n + 1, -1);
    int maksTinggi = 0;

    for (int i = 1; i <= n; ++i) {
        cin >> manajerDari[i];
    }

    for (int i = 1; i <= n; ++i) {
        int tinggiSekarang = hitungTinggi(i, manajerDari, Tinggi);
        if (tinggiSekarang > maksTinggi) {
            maksTinggi = tinggiSekarang;
        }
    }

    cout << maksTinggi << endl;

    return 0;
}

