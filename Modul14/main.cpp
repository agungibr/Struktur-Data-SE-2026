#include <iostream>
#include "graph.h"

using namespace std;

int main() {
    Graph G;
    CreateGraph(G);

    for (int i = 1; i <= 10; i++) {
        InsertNode(G, i);
    }

    ConnectNode(FindNode(G, 1), FindNode(G, 2));
    ConnectNode(FindNode(G, 1), FindNode(G, 3));
    ConnectNode(FindNode(G, 2), FindNode(G, 4));
    ConnectNode(FindNode(G, 2), FindNode(G, 10));
    ConnectNode(FindNode(G, 3), FindNode(G, 5));
    ConnectNode(FindNode(G, 4), FindNode(G, 6));
    ConnectNode(FindNode(G, 4), FindNode(G, 8));
    ConnectNode(FindNode(G, 5), FindNode(G, 8));
    ConnectNode(FindNode(G, 6), FindNode(G, 3));
    ConnectNode(FindNode(G, 7), FindNode(G, 5));
    ConnectNode(FindNode(G, 7), FindNode(G, 9));
    ConnectNode(FindNode(G, 9), FindNode(G, 4));
    ConnectNode(FindNode(G, 9), FindNode(G, 10));

    cout << "=== REPRESENTASI MULTILIST GRAPH ===" << endl;
    PrintInfoGraph(G);

    cout << "\n=== HASIL TOPOLOGICAL SORT ===" << endl;
    PrintTopologicalSort(G);

    cout << "\n=== DISCONNECT EDGE (1 -> 2) & DELETE NODE (10) ===" << endl;
    DisconnectNode(FindNode(G, 1), FindNode(G, 2));
    DeleteNode(G, 10);
    PrintInfoGraph(G);

    return 0;
}
