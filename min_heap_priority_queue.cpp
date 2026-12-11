#include <iostream>
using namespace std;
#include <queue> // Required for priority_queue


int main() {
    priority_queue<int, vector<int>, greater<int>> p;
    p.push(71);

    p.push(10);
    p.push(40);
    p.push(8);



while(!p.empty()){

cout<<p.top()<<endl;
    p.pop();
}
    return 0;
}
