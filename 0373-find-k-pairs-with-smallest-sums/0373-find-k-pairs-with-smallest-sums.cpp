class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;

        int n=nums1.size();
        int m=nums2.size();

        if(n==0 || m==0 || k==0) return {};

        for(int i=0;i<min(n,k);i++){
            pq.push({nums1[i]+nums2[0],{i,0}});
        }

        vector<vector<int>> ans;

        while(!pq.empty() && k){
            auto [sum,idx]=pq.top();
            pq.pop();
            int i=idx.first;
            int j=idx.second;
            ans.push_back({nums1[i],nums2[j]});
            k--;

            if(j+1<m)
                pq.push({nums1[i]+nums2[j+1],{i,j+1}});
        }

        return ans;
    }
};