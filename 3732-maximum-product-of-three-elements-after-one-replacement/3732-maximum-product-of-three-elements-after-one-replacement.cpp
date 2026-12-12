class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int c=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) c++;
        }
        int n=nums.size();
        if(n==3){
        if(c>1) return 0;
        }

        
        
        
        
        // if(nums[n-1]<0) return nums[0]*nums[1]*100000;
        for(int i=0;i<n;i++){
            if(nums[i]<0) nums[i]=nums[i]*-1;

        }
        sort(nums.begin(),nums.end());
        long long ans= 1LL*nums[n-1]*nums[n-2]*100000;
        return ans;
    }
};