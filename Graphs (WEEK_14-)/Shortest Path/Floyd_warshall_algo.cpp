// from every node uh have to find the shortest distance with every node 
#include<bits/stdc++.h>
using namespace std;

// Multisource shortest path
// Helps uh to negative cycle as well
//Node->Node dist=0
//Note-> Go via every node

//How to detect -ve cycle
//If any node->node distance <0 then we can say it has -ve cycle

class Solution{
    public:
        void shortest_dist(vector<vector<int>>&matrix){
            int n=matrix.size();
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(matrix[i][j]==-1){
                        matrix[i][j]=1e9;
                    }
                    if(i==j) matrix[i][j]=0;
                }
            }

            for(int k=0;k<n;k++){
                for(int i=0;i<n;i++){
                    for(int j=0;j<n;j++){
                        matrix[i][j] = min(matrix[i][j], matrix[i][k]+matrix[k][j]);
                    }
                }
            }

            for(int i=0;i<n;i++){
                if(matrix[i][i] < 0){
                    //it has negative cycle
                }
            }
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(matrix[i][j]==1e9){
                        matrix[i][j]=-1;
                    }
                }
            }
        }
};