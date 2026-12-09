class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> ss;
        for(auto i:s){
            ss[i]++;
        }
        for(auto j:t){
            if(!(ss.contains(j))){
                return false;
            }
            else{
                ss[j]--;
            }
        } 
        for(auto i:s){
           if(ss[i]!=0){
            return false;
           }
        }
        return true;
    }
};
