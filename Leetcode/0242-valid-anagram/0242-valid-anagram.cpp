class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> v1(26,0);
        vector<int> v2(26,0);
        
        int n = s.size();
        int m = t.size();
        if(n!=m) return false;

        for(int i = 0 ; i < n ; i++){
            int a = s[i];
            int b = a-97;
            v1[b] += 1;
        }

        for(int i = 0 ; i < n ; i++){
            int a = t[i];
            int b = a-97;
            v2[b] += 1;
        }

        for(int i = 0 ; i< 26 ; i++){
            if(v1[i]!=v2[i]) return false;
        }

        return true;
    }
};