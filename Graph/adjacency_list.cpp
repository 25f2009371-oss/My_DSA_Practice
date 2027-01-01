#include <iostream>
#include <vector>
using namespace std;


int main(){
int v=4;
vector<int>adj[4];

    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[0].push_back(2);
    adj[2].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);




for(int i=0; i<4; i++){

    cout<<i<<"-> ";
    for(int neighbour: adj[i]){
        cout<<neighbour<<" ";
    }
    cout<<endl;

}




}