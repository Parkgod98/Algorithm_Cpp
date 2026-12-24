#include <string>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

struct State{
    int mask;
    int hp;
    int cnt;
};
int solution(int k, vector<vector<int>> dungeons) {
  
    int sz = dungeons.size();
    vector<int> visited(1 << sz,0);
    queue<State> q;
    
    visited[0] = 1;
    q.push({0,k,0});
    
    int mx = 0;
    
    while(!q.empty()){
        
        State cur = q.front();
        q.pop();
        
        int mask = cur.mask;
        int hp = cur.hp;
        int cnt = cur.cnt;
        
        mx = max(mx,cnt);
        for (int i = 0; i < sz; ++i){
            int bit = 1 << i;
            
            if(mask & bit)
                continue;
            
            if(visited[mask | (1 << i)])
                continue;
            
            if(hp >= dungeons[i][0]){
                q.push({mask | (1 << i),hp-dungeons[i][1],cnt+1});
                visited[mask|(1<<i)] = 1;
            }
        }
    }
    
    return mx;
}