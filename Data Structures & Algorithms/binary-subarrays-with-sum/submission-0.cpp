class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int start=0,curr=0,pref=0,total=0;
        for(int end=0;end<nums.size();end++){
            curr += nums[end];
            while(start<end && (nums[start]==0 || curr>goal)){
                if(nums[start]==1){
                    pref=0;
                }
                else{
                    pref++;
                }
                curr -= nums[start];
                start++;
            }
            if(curr==goal){
                total += pref+1;
            }
        }
        return total;
    }
};