class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> c;
        for(const string& i : arr){
            ++c[i];
        }
        for(const string& i : arr){
            if(c[i]==1){
                --k;
            }
            if(k==0) return i;
        }
        return "";
    }
};