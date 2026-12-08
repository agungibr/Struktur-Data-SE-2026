#include "graph.h"

adrNode AllocateNode(infoGraph X) {
    adrNode P = new ElmNode;
    if (P != Nil) {
        P->info = X;
        P->Visited = 0;
        P->Pred = 0;
        P->firstEdge = Nil;
        P->Next = Nil;
    }
    return P;
}

adrEdge AllocateEdge(adrNode N) {
    adrEdge E = new ElmEdge;
    if (E != Nil) {
        E->Node = N;
        E->Next = Nil;
    }
    return E;
}

void CreateGraph(Graph &G) {
    G.First = Nil;
}

void InsertNode(Graph &G, infoGraph X) {
    if (FindNode(G, X) == Nil) {
        adrNode P = AllocateNode(X);
        if (P != Nil) {
            if (G.First == Nil) {
                G.First = P;
            } else {
                adrNode Q = G.First;
                while (Q->Next != Nil) {
                    Q = Q->Next;
                }
                Q->Next = P;
            }
        }
    }
}

adrNode FindNode(Graph G, infoGraph X) {
    adrNode P = G.First;
    while (P != Nil) {
        if (P->info == X) {
            return P;
        }
        P = P->Next;
    }
    return Nil;
}

adrEdge FindEdge(adrNode N, adrNode NFind) {
    if (N == Nil) {
        return Nil;
    }
    adrEdge E = N->firstEdge;
    while (E != Nil) {
        if (E->Node == NFind) {
            return E;
        }
        E = E->Next;
    }
    return Nil;
}

void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 != Nil && N2 != Nil) {
        if (FindEdge(N1, N2) == Nil) {
            adrEdge E = AllocateEdge(N2);
            if (E != Nil) {
                E->Next = N1->firstEdge;
                N1->firstEdge = E;
                N2->Pred++;
            }
        }
    }
}

void DisconnectNode(adrNode N1, adrNode N2) {
    if (N1 != Nil && N2 != Nil && N1->firstEdge != Nil) {
        adrEdge E = N1->firstEdge;
        adrEdge Prev = Nil;

        while (E != Nil && E->Node != N2) {
            Prev = E;
            E = E->Next;
        }

        if (E != Nil) {
            if (Prev == Nil) {
                N1->firstEdge = E->Next;
            } else {
                Prev->Next = E->Next;
            }
            N2->Pred--;
            delete E;
        }
    }
}

void DeleteNode(Graph &G, infoGraph X) {
    adrNode P = FindNode(G, X);
    if (P == Nil) {
        return;
    }

    adrNode Q = G.First;
    while (Q != Nil) {
        if (Q != P) {
            DisconnectNode(Q, P);
        }
        Q = Q->Next;
    }

    while (P->firstEdge != Nil) {
        adrEdge E = P->firstEdge;
        if (E->Node != Nil) {
            E->Node->Pred--;
        }
        P->firstEdge = E->Next;
        delete E;
    }

    if (G.First == P) {
        G.First = P->Next;
    } else {
        adrNode Prev = G.First;
        while (Prev != Nil && Prev->Next != P) {
            Prev = Prev->Next;
        }
        if (Prev != Nil) {
            Prev->Next = P->Next;
        }
    }

    delete P;
}

void PrintInfoGraph(Graph G) {
    if (G.First == Nil) {
        cout << "Graph kosong" << endl;
        return;
    }

    adrNode P = G.First;
    while (P != Nil) {
        cout << "Node " << P->info << " (Pred: " << P->Pred << ") -> ";
        adrEdge E = P->firstEdge;
        if (E == Nil) {
            cout << "Nil";
        }
        while (E != Nil) {
            cout << E->Node->info;
            if (E->Next != Nil) {
                cout << " -> ";
            }
            E = E->Next;
        }
        cout << endl;
        P = P->Next;
    }
}

void PrintTopologicalSort(Graph G) {
    if (G.First == Nil) {
        cout << "Graph kosong" << endl;
        return;
    }

    adrNode P = G.First;
    while (P != Nil) {
        P->Visited = 0;
        P->Pred = 0;
        P = P->Next;
    }

    P = G.First;
    while (P != Nil) {
        adrEdge E = P->firstEdge;
        while (E != Nil) {
            E->Node->Pred++;
            E = E->Next;
        }
        P = P->Next;
    }

    int totalNode = 0;
    P = G.First;
    while (P != Nil) {
        totalNode++;
        P = P->Next;
    }

    int count = 0;
    while (count < totalNode) {
        adrNode zeroPredNode = Nil;
        P = G.First;
        while (P != Nil) {
            if (P->Visited == 0 && P->Pred == 0) {
                zeroPredNode = P;
                break;
            }
            P = P->Next;
        }

        if (zeroPredNode == Nil) {
            cout << "\nGraph mengandung siklus (cycle), Topological Sort berhenti." << endl;
            break;
        }

        zeroPredNode->Visited = 1;
        cout << zeroPredNode->info << " ";
        count++;

        adrEdge E = zeroPredNode->firstEdge;
        while (E != Nil) {
            E->Node->Pred--;
            E = E->Next;
        }
    }
    cout << endl;

    P = G.First;
    while (P != Nil) {
        P->Pred = 0;
        P = P->Next;
    }
    P = G.First;
    while (P != Nil) {
        adrEdge E = P->firstEdge;
        while (E != Nil) {
            E->Node->Pred++;
            E = E->Next;
        }
        P = P->Next;
    }
}
