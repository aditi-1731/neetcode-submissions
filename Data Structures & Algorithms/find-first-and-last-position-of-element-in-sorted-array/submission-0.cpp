class Solution {
public:
    int foundBound(vector<int>& nums,int target,bool isfirst){
        vector<int>ans;
        int n = nums.size(),l=0,h=n-1;
        int b=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if( nums[mid]==target){
                b=mid;
                if(isfirst){
                    h=mid-1;
                }
                else{
                    l=mid+1;
                }
            }
            else if(nums[mid]<target){
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        return b;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int f=foundBound(nums,target,true);
        if(f==-1){
            return {-1,-1};
        }
        int last = foundBound(nums,target,false);
        return {f,last};
    }
};