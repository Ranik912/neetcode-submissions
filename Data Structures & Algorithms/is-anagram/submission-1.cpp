class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<char> hash(26);
        for(auto ch : s){
            hash[ch - 'a']++;
        }
        for(auto ch : t){
            hash[ch - 'a']--;
        }
        for(auto e : hash){
            if(e != 0) return false;
        }
        return true;
    }
};
