#include<bits/stdc++.h>
using namespace std;
int main(){
     int node,edge;
    cin>>node>>edge;
    int adj_mat[node][node]={0};
   //for(int i=0;i<n;i++)
  // {
  //  for(int j=0;j<n;j++)
   // {
  //     adj_mat[i][j]=0;
   // }
  // }
  memset(adj_mat,0,sizeof(adj_mat)); //important
  for(int i=0;i<node;i++)
  {
    for(int j=0;j<node;j++)
    {
        if(i==j)
          adj_mat[i][j]=1;
    }
  }
    for(int i=0;i<edge;i++)
    {
        int a,b;
        cin>>a>>b;
        adj_mat[a][b]=1;
        adj_mat[b][a]=1; //undirected GRAPH
    }
    for(int i=0;i<node;i++)
   {
   for(int j=0;j<node;j++)
    {
      cout<< adj_mat[i][j]<<" ";
    }
    cout<<endl;
  }
    return 0;
}