class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int j = 0;
        int k = n-1;
        vector<int> v(2);
        int t = numbers[0] + numbers[n-1];
        while(j<k){
            t = numbers[j] + numbers[k];
            if(t<target){
                j++;
            }else if(t>target){
                k--;
            }else if(t == target){
                v[0] = j+1;
                v[1] = k+1;
                break;
            }
        }
        return v;
    }
};