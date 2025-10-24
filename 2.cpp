//Adjacency List
#include<bits/stdc++.h>
using namespace std;
const int v = 6; //vertices - 6
void addedge(vector<int>graph[] , int source , int dest)
{
    graph[source].push_back(dest);
    graph[dest].push_back(source);
}
void printgraph(vector<int>graph[])
{
     for(int i=0 ; i<v ; i++)
     {
         cout<<"\nNumber of neighbours for "<<i<<"are = "<<graph[i].size()<<endl;
         for(int neighbour : graph[i])
         {
            cout<<"\nNumber of edges between "<<i<<"and"<<neighbour<<endl;
         }
         cout<<endl;
     }
     cout<<endl;
}
int main()
{
  vector<int>graph[v];
  addedge(graph,0,1);
  addedge(graph,1,2);
  addedge(graph,1,5);
  addedge(graph,0,5);
  printgraph(graph);
 return 0;
}