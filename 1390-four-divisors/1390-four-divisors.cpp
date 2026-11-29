class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        const int n = nums.size();
        int res=0;
        for(int i=0; i<n; ++i){
            const int x = nums[i];
            const int sq = sqrt(x);
            if(x==sq*sq) continue;
            int count = 2;
            int sum = 1+x;
            for(int j=2; j<=sq && count <= 4; ++j){
                if(x%j == 0){
                    count += 2;
                    sum += j+(x/j);
                } 
            }
            if(count == 4) res += sum;
        }
        return res;
    }
};