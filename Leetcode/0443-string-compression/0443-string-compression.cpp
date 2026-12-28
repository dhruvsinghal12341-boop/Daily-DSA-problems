class Solution {
public:
    int compress(vector<char>& s) {
        int n = s.size();

        int i = 0 , j = 1 ;
        int k = 0;

        while(j<n){
            if(s[j]==s[i])j++;
            else{
                int length = j-i;
                s[k++] = s[i];
                if(length != 1){
                    string a = to_string(length);
                    int b = a.size();
                    for(int x = 0 ; x < b ; x++){
                        s[k++] = a[x];
                    }
                }
                i = j;
                j++;
                
            }
        }

        int length = j-i;
                s[k++] = s[i];
                if(length != 1){
                    string a = to_string(length);
                    int b = a.size();
                    for(int x = 0 ; x < b ; x++){
                        s[k++] = a[x];
                    }
                }
                i = j;
                j++;
        return k;
        
        
    }
};