class Solution {
public:

    int maxArea(vector<int>& height) {
        
        int n = height.size();

        int i = 0;
        int j = n-1;

        int maxx = (n-1)*min(height[0],height[n-1]);

        while(i<j){
            
            if(maxx<(j-i)*min(height[i],height[j])){
                maxx = (j-i)*min(height[i],height[j]);;
                
            }else if(height[i]<height[j]){
                i++;
            }else if(height[j]<height[i]){
                j--;
            }else if(height[j]==height[i]){
                j--;
            }
        }

        return maxx;
    }
};