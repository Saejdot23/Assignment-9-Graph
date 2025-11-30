    #include <iostream>
    #include <vector>
    #include <algorithm>
    using namespace std;

    struct Edge {
        int u, v, w;
        bool operator<(const Edge& other) const { return w < other.w; }
    };

    int find(int i, vector<int>& parent) {
        if (parent[i] == i) return i;
        return parent[i] = find(parent[i], parent);
    }

    void unite(int i, int j, vector<int>& parent) {
        int root_i = find(i, parent);
        int root_j = find(j, parent);
        if (root_i != root_j) parent[root_i] = root_j;
    }

    void kruskalMST(int V, vector<Edge>& edges) {
        sort(edges.begin(), edges.end());
        vector<int> parent(V);
        for (int i = 0; i < V; i++) parent[i] = i;

        for (auto& e : edges) {
            if (find(e.u, parent) != find(e.v, parent)) {
                unite(e.u, e.v, parent);
                cout << e.u << " - " << e.v << " : " << e.w << endl;
            }
        }
    }