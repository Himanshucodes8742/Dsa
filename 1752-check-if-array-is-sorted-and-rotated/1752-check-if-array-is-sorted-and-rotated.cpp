class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        int mid=-1;
        int a=-1;

        for(int i=0; i<n-1; i++){
            if(nums[i+1]<nums[i]){
            
                mid = i;
                a = i+1;
                break;
            }
        }
        if(mid!=-1){
                while(left<mid){
                    swap(nums[left], nums[mid]);
                    left++;
                    mid--;
                }
                while(a<right){
                    swap(nums[a], nums[right]);
                    a++;
                    right--;
                }
                left = 0;
                right = n-1;
                while(left<right){
                    swap(nums[left], nums[right]);
                    left++;
                    right--;
                }
        }

        for(int i=0; i<n-1; i++){
            if(nums[i+1]<nums[i]) return false;
        }
        return true;
    }
};