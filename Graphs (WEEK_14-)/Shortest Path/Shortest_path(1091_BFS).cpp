#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
       vector<vector<int>>dist(n,vector<int>(m,0));
        queue<pair<int,int>> q;

        if(grid[0][0]==1 || grid[n-1][m-1]==1) return -1;

        if(grid[0][0]==0){
            dist[0][0]=1;
            vis[0][0]=1;
        }
        q.push({0,0});
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            int delrow[] ={0,1,-1};
            int delcol[]={0,1,-1};
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    int nrow= row+ delrow[i];
                    int ncol= col+ delcol[j];

                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==0 && !vis[nrow][ncol]){
                        vis[nrow][ncol]=1;
                        if(dist[nrow][ncol] == 0) dist[nrow][ncol]= dist[row][col]+1;
                        if(dist[nrow][ncol] > dist[row][col]+1) dist[nrow][ncol]=dist[row][col]+1;
                        q.push({nrow,ncol});
                    }
                }
            }
        }
        return dist[n-1][m-1] == 0 ? -1 : dist[n-1][m-1];
    }
};