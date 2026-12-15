class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0,r=heights.size()-1;
        int max_h=0;
        while(l<r){
            int h= min(heights[l],heights[r]);
            int w=r-l;
            max_h=max(max_h,h*w);
            if(heights[l]<heights[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return max_h;
    }
};
