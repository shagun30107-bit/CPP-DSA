#include<bits/stdc++.h>
using namespace std;

// TC=O(N+E)
// SC=O(N)+O(N) for visited and pathvisited array
//On the same path,node has to be visited again then i can say that it is a cycle
//Pathvisited means u are in same path
// U can use only one pathvis or visited -->
// We can use only one visited array and mark the node as 2 when we are done with it. If we encounter a node which is already marked as 1 then we have a cycle.

// bool dfs(int src, vector<int> adj[], vector<int>&vis, vector<int>& pathvis)
bool dfs(int src, vector<int> adj[], vector<int>&vis){
    vis[src] = 2;
    // pathvis[src] = 1;
    for(auto it: adj[src]){
        if(vis[it]==0){
            // if(dfs(it,adj,vis,pathvis)) return true;
            if(dfs(it,adj,vis)) return true;
        }
        // else if(pathvis[it]) return true;
        else if(vis[it]==2) return true;
    }
    // pathvis[src] = 0;
    vis[src] = 1;
    return false; 
}


bool iscycle(int V, vector<int> adj[]){
    vector<int> vis(V,0);
    // vector<int> pathvis(V,0);
    for(int i=0; i<V ; i++){
        if(!vis[i]){
            // if(dfs(i,adj,vis,pathvis)) return true;
            if(dfs(i,adj,vis)) return true;
        }
    }
    return false;
}