#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void BFS(int start, vector <int> adj[], int v){

vector<bool>visited(v,false);

queue<int>q;

q.push(start);
visited[start]=true;

while(!q.empty()){

    int node=q.front();
    q.pop();

    cout<<node<<" ";

    for(int neighbor:adj[node]){

if(!visited[neighbor]){
    visited[neighbor]=true;
    q.push(neighbor);
}

    }



}




}
int main() {

    int V = 6;

    vector<int> adj[V];

    adj[0] = {1, 2};
    adj[1] = {0, 3, 4};
    adj[2] = {0, 5};
    adj[3] = {1};
    adj[4] = {1};
    adj[5] = {2};

    BFS(0, adj, V);

    return 0;
}













