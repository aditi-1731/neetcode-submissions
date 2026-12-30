class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(string s:arr){
            mpp[s]++;
        }
        for(const string& p:arr){
            if(mpp[p]==1){
                k--;
                if(k==0){
                    return p;
                }
            }
        }
        return "";
    }
};