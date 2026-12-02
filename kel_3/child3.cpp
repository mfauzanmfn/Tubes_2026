#include "child3.h"

void create_list_child3(List_child3 &L) {
    L.first = nullptr;
}

adr_child3 alokasi_child3(info_child3 x) {
    adr_child3 P = new elm_child3;
    if (P != nullptr) {
        P->info = x;
        P->next = nullptr;
        P->pembeli = nullptr;
    }
    return P;
}

void insert_last_child3(List_child3 &L, adr_child3 P) {
    if (P != nullptr) {
        P->next = nullptr;
        if (L.first == nullptr) {
            L.first = P;
        } else {
            adr_child3 last = L.first;
            while (last->next != nullptr) {
                last = last->next;
            }
            last->next = P;
        }
    }
}

void delete_first_child3(List_child3 &L, adr_child3 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else {
        P = L.first;
        L.first = L.first->next;
        P->next = nullptr;
    }
}

void delete_last_child3(List_child3 &L, adr_child3 &P) {
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_child3 prev = L.first;
        while (prev->next->next != nullptr) {
            prev = prev->next;
        }
        P = prev->next;
        prev->next = nullptr;
    }
}

void delete_child3(List_child3 &L, adr_child3 &P) {
    if (L.first != nullptr && P != nullptr) {
        if (L.first == P) {
            delete_first_child3(L, P);
        } else {
            adr_child3 prev = L.first;
            bool ketemu = false;
            while (prev->next != nullptr && !ketemu) {
                if (prev->next == P) {
                    ketemu = true;
                } else {
                    prev = prev->next;
                }
            }
            if (ketemu) {
                prev->next = P->next;
                P->next = nullptr;
            }
        }
    }
}

void print_list_child3(List_child3 L, bool all) {
    if (L.first == nullptr) {
        cout << "List child kosong." << endl;
    } else {
        adr_child3 cur = L.first;
        int idx = 1;
        while (cur != nullptr) {
            cout << idx << ". ID: " << cur->info.id;
            if (all) {
                if (cur->pembeli != nullptr) {
                    cout << " | Pembeli: Terhubung (" << cur->pembeli << ")";
                } else {
                    cout << " | Pembeli: Belum terhubung";
                }
            }
            cout << endl;
            cur = cur->next;
            idx++;
        }
    }
}

adr_child3 find_element_child3(List_child3 L, info_child3 x) {
    adr_child3 cur = L.first;
    adr_child3 hasil = nullptr;
    bool ketemu = false;

    while (cur != nullptr && !ketemu) {
        if (cur->info.id == x.id) {
            hasil = cur;
            ketemu = true;
        } else {
            cur = cur->next;
        }
    }

    return hasil;
}
