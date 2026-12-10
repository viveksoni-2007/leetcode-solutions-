class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefix(n);
        vector<long long> suffix(n);

        prefix[0] = nums[0];

        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }

        suffix[n-1] = nums[n-1];

        for(int i = n-2; i >= 0; i--){
            suffix[i] = suffix[i+1] + nums[i];
        }
        int idx = 0 ;
        long long ans = LLONG_MAX ;
        int temp = 1 ;
        int size = n-1 ;
        for(int i = 0 ; i < n ; i++){

            long long right = 0;

            if(i != n-1){
                right = suffix[i+1] / size;
            }

            long long diff = abs(prefix[i]/temp - right);
            if(ans > diff){
                ans = diff;
                idx = i;
            }
            temp++;
            size--;
        }
        return idx ;

    }
};