class Solution {
public:
    int maximum69Number (int num) {
        vector<int> v;
        for(int i = num ; i != 0 ; i = i/10){
            int k = i%10;
            v.push_back(k);
        }

        reverse(v.begin(),v.end());
        int n = v.size();
        int i = 0 ;
        if(n==1){
            
            return 9;
        }
        // while(i<j{
        //     if(v[i-1]==9 && v[i]==6 && v[j]==9){
        //         v[i] = 9;
        //         v[j] = 6;
        //     }if(v[i]==9 && v[i-1]==9){
        //         i++;
        //     }
        // }

        while(i<n){
            if(v[i]==9){
                i++;
            }else if(v[i] == 6 ){
                v[i] = 9;
                
                break;
            }

        }
        int y = 0;
        for(int i = 0 ; i < n ; i++){
             y = 10*y + v[i];
        }

        return y;

    }
};