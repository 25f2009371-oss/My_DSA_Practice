#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void BFS(int start, vector<int>adj[], int v){

    vector<int>visited(v,false);
    queue<int>q;

    q.push(start);
    visited[start]=true;

    while(!q.empty()){

        int node=q.front();
        q.pop();
        cout<<node<<" ";

        for(int neighbor:adj[node]){

if(!visited[neighbor]){

q.push(neighbor);
visited[neighbor]=true;
}
        }
    }
}




int main(){
int v=8;
vector<int>adj[v];
adj[0]={1,2,3};
adj[1]={4,5};  
adj[2]={6,7};
adj[3]={7};
adj[4]={1};
adj[5]={1};
adj[6]={2};
adj[7]={3,6};

BFS(0,adj,v);

}

