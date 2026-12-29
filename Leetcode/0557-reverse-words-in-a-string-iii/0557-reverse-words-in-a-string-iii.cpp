class Solution {
public:
    void reverse(int i , int j , string &a , string &s){
        for(int x = j-1 ; x >=i ; x--){
            a.push_back(s[x]);
        }
        a.push_back(' ');
    }

    string reverseWords(string s) {
        string a;
        int i = 0 , j = 0;
        int n = s.size();
        
        while(j<n){
            if(s[j]!=' ') j++;
            else{
                int length = j-i;

                reverse(i,j,a,s);

                i=j;
                while(i<n && s[i]==' '){
                    i++;
                    j++;
                }
            }
        }

        int length = j-i;

        reverse(i,j,a,s);

        a.pop_back();

        return a;       
    }
};