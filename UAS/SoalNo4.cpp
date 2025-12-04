#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>

using namespace std;

struct Pelanggan {
    string nama;
    int berat;
    string jenis_layanan;
    int waktu_kedatangan;
    int waktu_proses;
};

bool bandingkanPelanggan(const Pelanggan& a, const Pelanggan& b) {
    if (a.jenis_layanan != b.jenis_layanan) {
        return a.jenis_layanan == "express";
    }
    return a.waktu_kedatangan < b.waktu_kedatangan;
}

void prosesLaundry(vector<Pelanggan>& daftar_pelanggan) {
    for (size_t i = 0; i < daftar_pelanggan.size(); ++i) {
        daftar_pelanggan[i].waktu_kedatangan = i;
    }

    sort(daftar_pelanggan.begin(), daftar_pelanggan.end(), bandingkanPelanggan);

    int total_waktu = 0;
    for (Pelanggan& p : daftar_pelanggan) {
        int menit_cuci = (p.jenis_layanan == "express") ? 5 : 10;
        p.waktu_proses = p.berat * menit_cuci;
        total_waktu += p.waktu_proses;
    }

    cout << "urutan:";
    for (size_t i = 0; i < daftar_pelanggan.size(); ++i) {
        cout << " " << daftar_pelanggan[i].nama;
    }
    cout << endl;

    cout << "total waktu: " << total_waktu << " menit" << endl;
}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<Pelanggan> daftar_pelanggan(n);
    for (int i = 0; i < n; ++i) {
        cin >> daftar_pelanggan[i].nama >> daftar_pelanggan[i].berat >> daftar_pelanggan[i].jenis_layanan;
    }

    prosesLaundry(daftar_pelanggan);

    return 0;
}
