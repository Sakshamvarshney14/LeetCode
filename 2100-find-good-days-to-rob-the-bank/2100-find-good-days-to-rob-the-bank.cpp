class Solution {
public:
    vector<int> goodDaysToRobBank(vector<int>& security, int time) {
        vector<int> arr;
        int n=security.size();
        vector<int> left(n, 0);
        vector<int> right(n, 0);

        if(time == 0){
            for(int i=0; i<n; i++){
                arr.push_back(i);
            }
            return arr;
        }
        for(int i=1; i<n; i++) {
            if(security[i] <= security[i-1]) {
                left[i] = left[i-1] + 1;
            }
        }
        for(int i=n-2; i>=0; i--) {
            if(security[i] <= security[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }
        for(int i=time; i<n-time; i++) {
            if(left[i] >= time && right[i] >= time) {
                arr.push_back(i);
            }
        }
        return arr;
    }
};