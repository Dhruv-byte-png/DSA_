class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
      int cnt[101] = {};
      for(int i : bulbs) cnt[i]++;
      vector<int> ans;
      for(int i=0; i<=100; i++)
        if(cnt[i] & 1) ans.push_back(i);
      return ans; 
    }
};