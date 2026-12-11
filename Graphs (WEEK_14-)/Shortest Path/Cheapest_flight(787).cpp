#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<int>> adj[n];
        for(auto it : flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
        vector<int> total(n,1e9);
        total[src]=0;
        queue<pair<int,pair<int,int>>> q;
        // stop,to,dist
        q.push({0,{src,0}});
        while(!q.empty()){
            auto it=q.front();
            int stop=it.first;
            int node=it.second.first;
            int cost=it.second.second;
            q.pop();
            if(stop>k) continue;
            for(auto it:adj[node]){
                int adjN=it[0];
                int edW=it[1];
                if(cost+edW < total[adjN] && stop<=k){
                    total[adjN] = cost+edW; 
                    q.push({stop+1,{adjN,cost+edW}});
                }
            }
        }
        if(total[dst]==1e9) return -1;
        return total[dst];
    }
};