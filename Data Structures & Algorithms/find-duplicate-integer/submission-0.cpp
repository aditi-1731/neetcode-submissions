class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int num:nums){
            freq[num]++;
        }
        for(auto& p:freq){
            if(p.second>=2){
                return p.first;
            }
        }
        return 0;
    }
};
