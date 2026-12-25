class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=0;
        int el;

        for( int i=0;i<nums.size();i++){  //checks for candidate element
            if(cnt==0){
                cnt++;
                el=nums[i];
            }
            else if(nums[i]==el){
                cnt++;
            }
            else {
                cnt--;
            }
        }
        int cnt1=0;
        for(int i=0;i<nums.size();i++){  // verifies the candidate element
            if(nums[i]==el)
                cnt1++;
            
            if (cnt1> nums.size()/2){
                return el;
            }
        }
            return -1;
        }
     
};