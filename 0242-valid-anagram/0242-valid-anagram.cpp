class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> s1;
        unordered_map<char,int> s2;

        for(char i : s)
        {
            s1[i]++;
        }

        for(char j : t)
        {
            s2[j]++;
        }

        if(s1 == s2)
        {
            return true;
        }
        else{
            return false;
        }
    }
};