class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0;
        int r=height.size()-1;
        int maxa=0;
        int n, a;
        while(l<r){
            n=min(height[l], height[r]);
            a=n*(r - l);

            maxa = max(maxa, a);

            if(height[l]<height[r])
                l++;
            else
                r--; 
        }
        return maxa;
    }
};