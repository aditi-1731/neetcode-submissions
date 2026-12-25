class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,r=*max_element(piles.begin(),piles.end());
        int res=r;
        while(low<=r){
            int k =(low+r)/2;
            long long total=0;
            for(int p:piles){
                total += (p+k-1)/k;
            }
            if(total<=h){
                res=k;
                r=k-1;
            }
            else{
                low=k+1;
            }
        }
        return res;
    }
};
