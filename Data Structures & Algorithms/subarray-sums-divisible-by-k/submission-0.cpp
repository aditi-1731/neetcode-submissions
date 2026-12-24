class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int prefix=0,count=0;
        unordered_map<int,int>freq;
        freq[0]=1;
        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            int div=prefix%k;
            if(div<0){
                div+=k;
            }
            if(freq.find(div)!=freq.end()){
                count+=freq[div];
            }
            freq[div]++;
        }
        return count;
    }
};