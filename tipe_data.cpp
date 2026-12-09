#include "tipe_data.h"


void print_data(info_parent1 x, bool all)
{
    if (all) {
        cout << "ID Toko    : " << x.id << endl;
        cout << "Nama Toko  : " << x.nama_toko << endl;
        cout << "Alamat     : " << x.alamat << endl;
    } else {
        cout << "[" << x.id << "] " << x.nama_toko;
    }
}

void terima_data(info_parent1& x, bool all)
{
    cout << "Masukkan ID Toko   : ";
    cin >> x.id;
    cout << "Masukkan Nama Toko : ";
    cin >> x.nama_toko;
    cout << "Masukkan Alamat    : ";
    cin >> x.alamat;
}

void print_data(info_child1 x, bool all)
{
    if (all) {
        cout << "ID Produk   : " << x.id << endl;
        cout << "Nama Produk : " << x.nama_produk << endl;
        cout << "Harga       : Rp" << x.harga << endl;
        cout << "Stok        : " << x.stok << endl;
    } else {
        cout << "[" << x.id << "] " << x.nama_produk;
    }
}

void terima_data(info_child1& x, bool all)
{
    cout << "Masukkan ID Produk    : ";
    cin >> x.id;
    cout << "Masukkan Nama Produk  : ";
    cin >> x.nama_produk;
    cout << "Masukkan Harga        : ";
    cin >> x.harga;
    cout << "Masukkan Stok         : ";
    cin >> x.stok;
}
