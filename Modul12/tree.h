#ifndef tree_H
#define tree_H

#include <iostream>
using namespace std;

#define Nil NULL

typedef bool boolean;
typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address right;
    address left;
};

typedef address BinTree;
typedef BinTree Tree;

// fungsi primitif pohon biner
/******** pengecekan apakah tree kosong ********/
boolean EmptyTree(Tree T);
/* mengembalikan nilai true jika tree kosong */

/******** pembuatan tree kosong ********/
void CreateTree(Tree &T);
/* I.S. sembarang
   F.S. terbentuk Tree kosong */

/******** manajemen memori ********/
address alokasi(infotype X);
/* mengirimkan address dari alokasi sebuah elemen
   jika alokasi berhasil maka nilai address tidak Nil dan jika gagal nilai address Nil */

void Dealokasi(address P);
/* I.S. P terdefinisi
   F.S. memori yang digunakan P dikembalikan ke sistem */

/* Konstruktor */
address createElemen(infotype X, address L, address R);
/* menghasilkan sebuah elemen tree dengan info X dan elemen kiri L dan elemen kanan R */

/* mencari elemen tree tertentu */
address findElmBinTree(Tree T, infotype X);
/* mencari apakah ada elemen tree dengan P->info = X
   jika ada mengembalikan address element tsb, dan Nil jika sebaliknya */

address findLeftBinTree(Tree T, infotype X);
/* mencari apakah ada elemen sebelah kiri dengan P->info = X
   jika ada mengembalikan address element tsb, dan Nil jika sebaliknya */

address findRigthBinTree(Tree T, infotype X);
/* mencari apakah ada elemen sebelah kanan dengan P->info = X
   jika ada mengembalikan address element tsb, dan Nil jika sebaliknya */

/* insert elemen tree */
void InsertBinTree(Tree &T, address P);
/* I.S. P Tree bisa saja kosong
   F.S. memasukkan P ke dalam tree terurut sesuai konsep binary tree */

/* menghapus elemen tree tertentu */
void DelBinTree(Tree &T, address P);
/* I.S. P Tree tidak kosong
   F.S. menghapus P dari Tree selector */

infotype akar(Tree T);
/* mengembalikan nilai dari akar */

void PreOrder(Tree &T);
/* I.S. P Tree tidak kosong
   F.S. menampilkan Tree secara PreOrder */

void InOrder(Tree &T);
/* I.S. P Tree tidak kosong
   F.S. menampilkan Tree secara InOrder */

void PostOrder(Tree &T);
/* I.S. P Tree tidak kosong
   F.S. menampilkan Tree secara PostOrder */

#endif
