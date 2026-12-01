#include "tree.h"

/******** pengecekan apakah tree kosong ********/
boolean EmptyTree(Tree T) {
    return (T == Nil);
}

/******** pembuatan tree kosong ********/
void CreateTree(Tree &T) {
    T = Nil;
}

/******** manajemen memori ********/
address alokasi(infotype X) {
    address P = new Node;
    if (P != Nil) {
        P->info = X;
        P->left = Nil;
        P->right = Nil;
    }
    return P;
}

void Dealokasi(address P) {
    delete P;
}

/* Konstruktor */
address createElemen(infotype X, address L, address R) {
    address P = alokasi(X);
    if (P != Nil) {
        P->left = L;
        P->right = R;
    }
    return P;
}

/* mencari elemen tree tertentu */
address findElmBinTree(Tree T, infotype X) {
    if (EmptyTree(T)) {
        return Nil;
    }
    if (T->info == X) {
        return T;
    } else if (X < T->info) {
        return findElmBinTree(T->left, X);
    } else {
        return findElmBinTree(T->right, X);
    }
}

address findLeftBinTree(Tree T, infotype X) {
    if (EmptyTree(T)) {
        return Nil;
    }
    return findElmBinTree(T->left, X);
}

address findRigthBinTree(Tree T, infotype X) {
    if (EmptyTree(T)) {
        return Nil;
    }
    return findElmBinTree(T->right, X);
}

/* insert elemen tree */
void InsertBinTree(Tree &T, address P) {
    if (P == Nil) {
        return;
    }
    if (EmptyTree(T)) {
        T = P;
    } else if (P->info < T->info) {
        InsertBinTree(T->left, P);
    } else if (P->info > T->info) {
        InsertBinTree(T->right, P);
    }
}

/* menghapus elemen tree tertentu */
void DelBinTree(Tree &T, address P) {
    if (EmptyTree(T) || P == Nil) {
        return;
    }
    if (P->info < T->info) {
        DelBinTree(T->left, P);
    } else if (P->info > T->info) {
        DelBinTree(T->right, P);
    } else if (T == P) {
        if (T->left == Nil && T->right == Nil) {
            Dealokasi(T);
            T = Nil;
        } else if (T->left == Nil) {
            address temp = T;
            T = T->right;
            Dealokasi(temp);
        } else if (T->right == Nil) {
            address temp = T;
            T = T->left;
            Dealokasi(temp);
        } else {
            address succParent = T;
            address succ = T->right;
            while (succ->left != Nil) {
                succParent = succ;
                succ = succ->left;
            }
            T->info = succ->info;
            if (succParent == T) {
                succParent->right = succ->right;
            } else {
                succParent->left = succ->right;
            }
            Dealokasi(succ);
        }
    }
}

infotype akar(Tree T) {
    return T->info;
}

void PreOrder(Tree &T) {
    if (!EmptyTree(T)) {
        cout << T->info << " ";
        PreOrder(T->left);
        PreOrder(T->right);
    }
}

void InOrder(Tree &T) {
    if (!EmptyTree(T)) {
        InOrder(T->left);
        cout << T->info << " ";
        InOrder(T->right);
    }
}

void PostOrder(Tree &T) {
    if (!EmptyTree(T)) {
        PostOrder(T->left);
        PostOrder(T->right);
        cout << T->info << " ";
    }
}
