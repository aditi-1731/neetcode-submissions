class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int>count(n+1);
        if(trust.size()==0 && n==1){
            return 1;
        }
        for(auto p:trust){
            count[p[0]]--;
            count[p[1]]++;
        }
        for(int i=0;i<count.size();i++){
            if(count[i]==n-1){
                return i;
            }
        }
        return -1;
    }
};