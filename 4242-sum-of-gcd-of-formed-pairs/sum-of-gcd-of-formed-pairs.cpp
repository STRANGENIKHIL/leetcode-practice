class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<long long>maxi;
        int n=nums.size();
        maxi.push_back(nums[0]);
        long long mx=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]>mx){
                maxi.push_back(nums[i]);
                mx=nums[i];
            }
            else{
                maxi.push_back(mx);
            }
        }
        vector<long long>gcds;
        for(int i=0;i<n;i++){
            gcds.push_back(gcd(nums[i],maxi[i]));
        }
        sort(gcds.begin(),gcds.end());
        int j=n-1;
        int i=0;
        long long ans=0;
        while(i<j){
            ans+=gcd(gcds[i],gcds[j]);
            i++;
            j--;
        }
        return ans;

    }
};