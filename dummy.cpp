#include <iostream>
#include "kel_1/parent1.h"
#include "kel_1/child1.h"
#include "kel_1/relasi1.h"

using namespace std;

void load_dummy_data(List_parent1 &L_p1, List_child1 &L_c1) {
    // ==========================================
    // 1. BUAT MASTER PRODUK (CHILD)
    // ==========================================
    // Format: {id, nama_produk, harga, stok}
    info_child1 c1 = {"P01", "Laptop Asus", 7500000, 10};
    info_child1 c2 = {"P02", "Smartphone Samsung", 4000000, 15};
    info_child1 c3 = {"P03", "Kemeja Batik", 150000, 50};
    info_child1 c4 = {"P04", "Celana Jeans", 250000, 30};
    info_child1 c5 = {"P05", "Beras 5kg", 65000, 100};
    info_child1 c6 = {"P06", "Minyak Goreng 2L", 35000, 80};

    adr_child1 P_c1 = alokasi_child1(c1); insert_last_child1(L_c1, P_c1);
    adr_child1 P_c2 = alokasi_child1(c2); insert_last_child1(L_c1, P_c2);
    adr_child1 P_c3 = alokasi_child1(c3); insert_last_child1(L_c1, P_c3);
    adr_child1 P_c4 = alokasi_child1(c4); insert_last_child1(L_c1, P_c4);
    adr_child1 P_c5 = alokasi_child1(c5); insert_last_child1(L_c1, P_c5);
    adr_child1 P_c6 = alokasi_child1(c6); insert_last_child1(L_c1, P_c6);


    // ==========================================
    // 2. BUAT MASTER TOKO (PARENT)
    // ==========================================
    // Format: {id, nama_toko, alamat}
    info_parent1 p1 = {"T01", "Toko Elektronik Jaya", "Jl. Merdeka No. 10"};
    info_parent1 p2 = {"T02", "Pakaian Indah", "Jl. Sudirman No. 45"};
    info_parent1 p3 = {"T03", "Sembako Murah", "Jl. Pahlawan No. 8"};

    adr_parent1 P_p1 = alokasi_parent1(p1); insert_last_parent1(L_p1, P_p1);
    adr_parent1 P_p2 = alokasi_parent1(p2); insert_last_parent1(L_p1, P_p2);
    adr_parent1 P_p3 = alokasi_parent1(p3); insert_last_parent1(L_p1, P_p3);


    // ==========================================
    // 3. BUAT RELASI (MASUKKAN PRODUK KE TOKO)
    // ==========================================
    // Toko Elektronik Jaya (T01) jual Laptop (P01) & Smartphone (P02)
   // add_child1(P_p1, P_c1);
    //add_child1(P_p1, P_c2);

    // Pakaian Indah (T02) jual Kemeja (P03) & Celana (P04)
    //add_child1(P_p2, P_c3);
    //add_child1(P_p2, P_c4);

    // Sembako Murah (T03) jual Beras (P05) & Minyak (P06)
    //add_child1(P_p3, P_c5);
    //add_child1(P_p3, P_c6);

    cout << "[INFO] Data Dummy berhasil dimuat!\n";
}
