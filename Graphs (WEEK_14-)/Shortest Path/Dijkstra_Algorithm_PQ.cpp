#include<bits/stdc++.h>
using namespace std;


// TC= O(ElogV) 
//E= No pf edges
// V=No. of nodes 
// We have to find the shortest dist from the S{source node}
vector<int> shortestPath(int V, vector<vector<int>> adj[], int S){
    priority_queue<pair<int,int>,vector<pair<int,int>,greater<pair<int,int>>>> PQ;
    vector<int> dist(V);
    //make all of them infinity
    for(int i=0;i<V;i++) dist[i] = 1e9;
    dist[S]=0;

    // In priority queue(min-heap) we put {distance,node}
    PQ.push({0,S});
    while(!PQ.empty()){
        int dis= PQ.top().first;
        int node=PQ.top().second;
        PQ.pop();
        for(auto it: adj[node]){
            int adjnode= it[1];
            int edgeweight= it[0];
            if(dist[node]+edgeweight < dist[adjnode]){
                dist[adjnode]= dist[node]+edgeweight;
                PQ.push({dist[adjnode],adjnode});
            }
        }
    }
    return dist;
}