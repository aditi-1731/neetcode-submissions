class Solution {
public:
    int minDeletions(string s) {
        unordered_map<char,int>freq;
        for(char ch:s){
            freq[ch]++;
        }
        vector<int>count;
        for(auto& p:freq){
            count.push_back(p.second);
        }
        sort(count.begin(),count.end(),greater{});
        int d=0;
        for(int i=1;i<count.size();i++){
            if(count[i]>=count[i-1]){
                int t=max(0,count[i-1]-1);
                d+=(count[i]-t);
                count[i]=t;
            }
        }
        return d;
    }
};
