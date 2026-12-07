class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> ans;
        for(int i=0;i<stones.size();i++){
            ans.push(stones[i]);
        }
        while(ans.size()>1){
            int i = ans.top();
            ans.pop();
            int j = ans.top();
            ans.pop();
            if(i!=j) ans.push(i-j);
        }
        if(ans.size()==0) return 0;
        return ans.top();
    }
};