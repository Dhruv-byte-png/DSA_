class Solution {
public:
    vector<int> recoverArray(int n, vector<int>& sums) {
        vector<int> v;
        sort(sums.begin(), sums.end());
        for(int i=0; i<n; i++){
            unordered_map<int,int> mp;
            int s = sums[1]- sums[0];
            vector<int> v1, v2;
            bool flag = false;
            for(int j=0; j<sums.size(); j++){
                if(!mp[sums[j]]){
                    v1.push_back(sums[j]);
                    mp[sums[j]+s]++;
                    if(sums[j] == 0) flag = true;
                }
                else{
                    v2.push_back(sums[j]);
                    mp[sums[j]]--;
                }
            }
            if(flag){
                v.push_back(s);
                sums = v1;
            }
            else{
                v.push_back(-s);
                sums = v2;
            }
        }

        return v;
    }
};