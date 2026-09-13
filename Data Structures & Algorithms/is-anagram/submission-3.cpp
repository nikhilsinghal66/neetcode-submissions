class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mppS;
        unordered_map<char,int> mppT;
        for(auto it:s){
            mppS[it]++;
        }
        for(auto it:t){
            mppT[it]++;
        }
        for(auto it:mppS){
            if(it.second!=mppT[it.first]){
                return false;
            }
        }
        for(auto it:mppT){
            if(it.second!=mppS[it.first]){
                return false;
            }
        }
        return true;
    }
};
