class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int minI,minV = INT_MAX;
        long long pSum = 0 , totalS = 0;
        for(int i:nums) totalS+=i;

        for(int i=0;i<n;i++){
            pSum+=nums[i];
            int div = n-i-1;
            if(div == 0) div = 1;
            
            int avg = abs((pSum)/(i+1) - (totalS-pSum)/div);
            if(avg<minV ){
                minV = avg;
                minI = i;
            }
        }
        return minI;


    }
};