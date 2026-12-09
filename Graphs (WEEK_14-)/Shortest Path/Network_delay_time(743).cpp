#include<bits/stdc++.h>
using namespace std;

// it goes 1 to n;
// You are given a network of n nodes, labeled from 1 to n. You are also given times,
//  a list of travel times as directed edges times[i] = (ui, vi, wi), where ui is the source node, 
//  vi is the target node, and wi is the time it takes for a signal to travel from source to target.

// We will send a signal from a given node k. Return the minimum time it takes for all the n nodes to receive the signal.
//  If it is impossible for all the n nodes to receive the signal, return -1.

// Example--> 
// vector<vector<int>> times = {{2, 1, 1}, {2, 3, 1}, {3, 4, 1}};
// int n = 4;
// int k = 2;
// output=2

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<int>> adj[n+1];
        for (auto& edge : times) {
            adj[edge[0]].push_back({edge[1], edge[2]});
        }

        vector<int> t(n+1,1e9);
        t[k]=0;
        //we will insert --> t,src
        set<pair<int,int>> st;
        //
        st.insert({0,k});
        while(!st.empty()){
            auto it=*(st.begin());
            int time=it.first;
            int node=it.second;
            st.erase(it);
            for(auto it: adj[node]){
                int edgetime=it[1];
                int adjNode=it[0];
                if(edgetime + time < t[adjNode]){
                    if(t[adjNode] != 1e9) st.erase({t[adjNode],adjNode});
                    t[adjNode]=edgetime + time;
                    st.insert({t[adjNode],adjNode});
                }
            }
        }
        int maxi=-1;
        for(int i=1;i<=n;i++){
            if(t[i] == 1e9) return -1;
            maxi=max(maxi,t[i]);
        }
        return maxi;
    }
};