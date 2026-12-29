class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        string s1;

        int i = n-1 , j = n-1;
        while (j>=0){
            if(s[j] != ' ')j--;
            else{
                int length = i-j;
                if(length > 0){
                    for(int a = j+1 ; a <= i ; a++){
                        s1.push_back(s[a]);
                    }
                    s1.push_back(' ');
                }
                i=j;
                while(i>=0 && s[i]==' '){
                    i--;
                    j--;
                }
            }
        }
        int length = i-j;
        if(length > 0){
            for(int a = j+1 ; a <= i ; a++){
                s1.push_back(s[a]);
            }
        }
        int x = s1.size();
        if(s1[x-1]==' ') s1.pop_back();
        return s1;

    }
};