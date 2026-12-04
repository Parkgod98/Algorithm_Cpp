#include <iostream>
#include <vector>
using namespace std;

int GetMax(vector<int> &v,int start, int end){
    int prev1,prev2;
    prev1 = prev2 = 0;
    for (int i = start; i < end; ++i){
        int cur = max(prev1, prev2+v[i]);
        prev2 = prev1;
        prev1 = cur;
    }
    
    return prev1;
}

int solution(vector<int> sticker)
{
    int sz = sticker.size();
    if(sz == 1)
        return sticker[0];
   
    return max(GetMax(sticker,0,sz-1),GetMax(sticker,1,sz));
}