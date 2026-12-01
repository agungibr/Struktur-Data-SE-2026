#include <iostream>
#include "tree.h"

using namespace std;

int main() {
    Tree T;
    CreateTree(T);

    cout << "=== INSERT BINARY SEARCH TREE ===" << endl;
    InsertBinTree(T, alokasi(20));
    InsertBinTree(T, alokasi(10));
    InsertBinTree(T, alokasi(35));
    InsertBinTree(T, alokasi(5));
    InsertBinTree(T, alokasi(18));

    if (!EmptyTree(T)) {
        cout << "Akar Tree : " << akar(T) << endl;
    }

    cout << "\n=== TRAVERSAL ===" << endl;
    cout << "Pre-Order  : ";
    PreOrder(T);
    cout << endl;

    cout << "In-Order   : ";
    InOrder(T);
    cout << endl;

    cout << "Post-Order : ";
    PostOrder(T);
    cout << endl;

    cout << "\n=== SEARCH ELEMEN ===" << endl;
    address cari = findElmBinTree(T, 18);
    if (cari != Nil) {
        cout << "Elemen " << cari->info << " ditemukan di dalam tree." << endl;
    } else {
        cout << "Elemen tidak ditemukan." << endl;
    }

    if (findLeftBinTree(T, 18) != Nil) {
        cout << "Elemen 18 berada di subtree kiri akar." << endl;
    }
    if (findRigthBinTree(T, 35) != Nil) {
        cout << "Elemen 35 berada di subtree kanan akar." << endl;
    }

    cout << "\n=== DELETE NODE (10) ===" << endl;
    address hapus = findElmBinTree(T, 10);
    DelBinTree(T, hapus);

    cout << "In-Order setelah penghapusan : ";
    InOrder(T);
    cout << endl;

    return 0;
}
