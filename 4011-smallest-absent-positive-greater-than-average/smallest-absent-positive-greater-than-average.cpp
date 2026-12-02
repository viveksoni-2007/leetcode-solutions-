class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        float avg  ;
        int sum = 0 ;
        int n = nums.size();
        for(int i = 0 ; i < nums.size(); i++){
            sum +=nums[i];
        }
        avg = (float)sum/n;
        int x = max(1,(int)floor(avg)+1) ;
        unordered_set<int>st(nums.begin(),nums.end()) ;
        for(int i = 0 ; i < n ; i++){
            if(st.count(x)){
                x= x+1 ;
            }
        }
        return x;

    }
};