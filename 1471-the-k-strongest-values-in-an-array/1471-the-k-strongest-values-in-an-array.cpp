class Solution {
public:
    vector<int> getStrongest(vector<int>& arr, int k) {
        int n= arr.size();
        sort(arr.begin(), arr.end());
        int med = arr[(n-1)/2];
        priority_queue <pair<int,int>> pq;

        for(int i=0; i<n; i++)
            pq.push({abs(arr[i]-med), arr[i]});

        vector<int> res;
        while(!pq.empty() && k){
            int x = pq.top().second;
            pq.pop();
            k--;
            res.push_back(x);
        }
    return res;
    }
};