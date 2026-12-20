#include<bits/stdc++.h>
using namespace std;

// Helps to detect negative cycle
// Only work on directed graph

class Solution{
    public:
    vector<int> bellman_ford(int V, vector<vector<int>>& edges,int S){
        vector<int>dist(V,1e8);
        dist[S]=0;
        //V*E
        //Relax all the edges N-1 times sequentially
        for(int i=0;i<V-1;i++){
            for(vector<vector<int>>::size_type i = 0; i < edges.size(); ++i){
                const auto& it = edges[i];
                int u=it[0];
                int v=it[1];
                int wt=it[2];
                if(dist[u] != 1e8 && dist[u]+wt< dist[v]) dist[v]=dist[u]+wt;
            }
        }
        //Nth relaxation to check negative cycle
        //On Nth iteration the relaxation will be done nd if the dist[] arrays get reduce
        //i.e,Negative cycle is present
        for(vector<vector<int>>::size_type i = 0; i < edges.size(); ++i){
            const auto& it = edges[i];
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            if(dist[u] != 1e8 && dist[u]+wt< dist[v]) return {-1};
        }
        return dist;
    }
};