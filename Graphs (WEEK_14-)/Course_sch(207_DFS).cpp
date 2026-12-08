#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool dfs(int node,vector<int>& vis,vector<vector<int>>& adj){
        vis[node]=1;
        for(auto it:adj[node]){
            if(vis[it]==0){
                if(dfs(it,vis,adj)) return true;
            }
            else if(vis[it]==1) return true;
        }
        vis[node]=2;
        return false; 
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto it: prerequisites) adj[it[1]].push_back(it[0]);
        vector<int>vis(numCourses,0);
        for(int i=0; i<numCourses;i++){
            if(!vis[i]) 
                if(dfs(i,vis,adj)) return false;
        }
        return true;
    }
};