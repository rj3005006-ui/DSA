class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>st;
        
        for(auto i : nums){
            st.insert(i);
        }
        int maxi=0;
        
        for(auto x : st){
            if(st.find(x-1)==st.end()){
                int num=x;
                int count=1;
            
            while(st.find(num+1)!=st.end()){
                count++;
                num++;
            }
            maxi=max(maxi,count);
        }
        }
        return maxi;
    }
};