#include<bits/stdc++.h>
using namespace std;

// Question is basically directed acyclic graph with weights u have to measure the shortest distance for each node from the source
// Here we take source=0
// int N= No. of nodes
// int M=No. of edges
//edges-> will give uh the content / data about graph

class  Solution{
private:
    void toposort(int node ,int vis[], stack<int> st, vector<pair<int,int>> adj[]){
        vis[node]=1;
        for(auto it:adj[node]){
            int v=it.first;
            if(!vis[v]) toposort(v,vis,st,adj);
        }
        st.push(node);
    }
public:
    vector<int> shortestpath(int N,int M,vector<int> edges[]){
        //edges contain node1,node2,weight b/w them-->where node1->node2

        //Make the adjacent list first
        vector<pair<int,int>> adj[N];
        for(int i=0;i<N;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            int wt=edges[i][2];
            adj[u].push_back({v,wt});
        }

        //Step1- Do topo sort on the graph
        int vis[N]={0};
        stack<int>st;
        for(int i=0;i<N;i++){
            if(!vis[i]) toposort(i,vis,st,adj);
        }

        //Step2: take the nodes out of stack and relax the edges
        //distance wali thing
        vector<int> dist(N);
        //First do all the node dist from source infinty
        for(int i=0;i<N;i++) dist[i]=INT_MAX;
        dist[0]=0; //source
        while(!st.empty()){
            int node=st.top();
            st.pop();
            for(auto it:adj[node]){
                int v=it.first;
                int wt=it.second;
                if(dist[node]+wt < dist[v]) dist[v]=dist[node]+wt;
            }
        }
        return dist;
    }
};
