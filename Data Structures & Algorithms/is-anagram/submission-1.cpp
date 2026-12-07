class Solution {
public:
    bool isAnagram(string s, string t) {
        string gram1 , gram2;

        for(int i=0;i<s.size();i++){
            gram1+=s[i]-'a';
        }

        for(int i=0;i<t.size();i++){
            gram2+=t[i]-'a';
        }

        sort(gram1.begin(),gram1.end());
        sort(gram2.begin(),gram2.end());

        return gram1==gram2;
    }
};
