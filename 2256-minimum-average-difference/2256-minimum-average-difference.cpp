class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> sum1(n,0), sum2(n,0);
        long long s=0;
        for(int i=0; i<n; i++){
            s+=nums[i];
            sum1[i]=s;
        }
        s=0;
        for(int i=n-1; i>=0; i--){
            s+=nums[i];
            sum2[i]=s;
        }
        int ans=0;
        int mini=INT_MAX;
        for(int i=0; i<n; i++){
            long long avgdif=0;
            if(i<n-1) avgdif=abs( (sum1[i])/(i+1) - (sum2[i]-nums[i])/(n-i-1) );
            else avgdif=( (sum1[i])/(i+1));
            if(avgdif<mini){
                mini=avgdif;
                ans=i;
            }
            if(avgdif==0) break;
        }
        return ans;
    }
};