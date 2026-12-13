class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int lar=INT_MIN;
        int seclar;
        int n=nums.size();
        for(int i=0; i<n; i++){
            if(abs(nums[i])>lar){
                seclar=lar;
                lar=abs(nums[i]);
            }else if(abs(nums[i])>seclar){
                seclar=abs(nums[i]);
            }
        }
        return (long long)lar*(long long)seclar*1e5;
    }
};