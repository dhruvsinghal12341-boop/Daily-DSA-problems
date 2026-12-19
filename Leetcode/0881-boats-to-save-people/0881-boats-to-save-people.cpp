class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        int i = 0;
        int j = n-1;
        int x = 0;
        sort(people.begin(),people.end());
        while(i<=j){
                if(people[i] + people[j] > limit){
                    x++;
                    j--;
                }
                else if(people[i] + people[j] <= limit){
                    x++;
                    i++;
                    j--;
                }
            
        }
        return x;
    }
};