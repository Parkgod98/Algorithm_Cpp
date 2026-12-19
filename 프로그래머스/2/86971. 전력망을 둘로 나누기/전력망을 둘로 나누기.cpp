#include <string>
#include <vector>
#include <queue>
#include <algorithm>
#include <iostream>

using namespace std;

int solution(int n, vector<vector<int>> wires) {
    int mx = 500;
    vector<vector<int>> v(n+1);
    for (vector<int> &edge : wires){
        v[edge[0]].push_back(edge[1]);
        v[edge[1]].push_back(edge[0]);
    }
    queue<int> q;
    for (int i = 0; i < n - 1; ++i){
        int a = wires[i][0];
        int b = wires[i][1];
                
        int cnt1 = 0;
        q.push(a);
        int node_visited[102] = {0};
        node_visited[a] = 1;
        while(!q.empty()){
            int cur = q.front();
            q.pop();
            ++cnt1;            
            for (int &nxt : v[cur]){
                if(!node_visited[nxt] && !((cur == a && nxt == b) || (cur == b && nxt == a))){
                    q.push(nxt);
                    node_visited[nxt] = 1;
                }
            }
        }
        int cnt2 = n-cnt1;
        mx = min(mx,abs(cnt1-cnt2));
    }
    return mx;
}