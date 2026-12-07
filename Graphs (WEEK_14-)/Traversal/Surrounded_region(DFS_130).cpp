#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    void dfs(int row,int col,vector<vector<int>>& vis ,vector<vector<char>>& board){
        int n=board.size();
        int m=board[0].size();
        vis[row][col]=1;
        int delrow[]={-1,1,0,0};
        int delcol[]={0,0,-1,1};
        for(int i=0; i<4; i++){
            int nrow= row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && board[nrow][ncol]=='O'){
                dfs(nrow,ncol,vis,board);
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            if(!vis[i][0] && board[i][0]== 'O') dfs(i,0,vis,board);
            if(!vis[i][m-1] && board[i][m-1]== 'O') dfs(i,m-1,vis,board);
        }
        for(int i=0;i<m;i++){
            if(!vis[0][i] && board[0][i]== 'O') dfs(0,i,vis,board);
            if(!vis[n-1][i] && board[n-1][i]== 'O') dfs(n-1,i,vis,board);
        }

        for(int i=1;i<n-1;i++){
            for(int j=1;j<m-1;j++){
                if(!vis[i][j] && board[i][j]=='O') board[i][j]='X';
            }
        }
    }
};