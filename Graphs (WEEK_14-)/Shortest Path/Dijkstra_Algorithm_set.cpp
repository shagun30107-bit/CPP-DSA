#include<bits/stdc++.h>
using namespace std;

// V=No. of nodes 
// We have to find the shortest dist from the S{source node}
vector<int> shortestPath(int V, vector<vector<int>> adj[], int S){
    set<pair<int,int>> st;
    vector<int> dist(V,1e9);

    dist[S]=0;
    st.insert({0,S});
    while(!st.empty()){
        auto it= *(st.begin());
        int node=it.second;
        int dis=it.first;
        st.erase(it);
        for(auto k: adj[node]){
            int adjNode=k[0];
            int edgeweight=k[1];
            if(dis + edgeweight < dist[adjNode]){
                if(dist[adjNode] != 1e9) st.erase({dist[adjNode],adjNode});
                dist[adjNode] = dis + edgeweight;
                st.insert({dist[adjNode],adjNode});
            }
        }
    }
    return dist;
}