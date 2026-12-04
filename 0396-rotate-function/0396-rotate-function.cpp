class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int n = nums.size();

        long sum =0;
        long x = 0;

        for(int i=0; i<n ; i++){
            sum += nums[i];
            x += (long)i * nums[i];
        }
        long res = x;
        for(int j=1; j<n; j++){
            x= x+sum - long(n)* nums[n-j];
            res = max(res,x);
        }
        return (int)res;
    }
};