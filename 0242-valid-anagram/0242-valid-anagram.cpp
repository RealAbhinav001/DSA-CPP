class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }

        unordered_map<char,int> first;

        for(char c:s){
            first[c]++;
        }

        for(char c:t){
            first[c]--;
        }

        for(char c:s){
            if(first[c] != 0){
                return false;
            }
        }

        return true;

    }
};