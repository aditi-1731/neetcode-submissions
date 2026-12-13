class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>ans;
        unordered_map<int,int>freq;
        for(int num:nums){
            freq[num]++;
        }
        for(const auto& p:freq){
            if(p.second>=2){
                ans.push_back(p.first);
            }
        }
        return ans;
    }
};
