class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        
        int j = 0;
        for (int i = 0 ; i < n ; i++){
            if(s[i]>=65 && s[i]<=90) {
                char ch = s[i] + 32;
                s[j++] = ch;
            }
            else if(s[i]>=97 && s[i]<=122) s[j++] = s[i];
            else if(s[i]>=48 && s[i]<=57) s[j++] = s[i];
        }
        int i = 0;
        j = j-1;

        while(i<j){
            if(s[i] == s[j]) {
                i++;
                j--;
            }else return false;
        }
        return true;
    }
};