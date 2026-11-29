class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
       int ans=INT_MAX;
       for(int i=0;i<nums1.size();i++){
        for(int j=0;j<nums2.size();j++){
            if(nums1[i]==nums2[j]){
                ans=min(ans,nums1[i]);
            }
        }
       }
       if(ans!=INT_MAX){
        return ans;
       }
       int minone=*min_element(nums1.begin(),nums1.end());
       int mintwo=*min_element(nums2.begin(),nums2.end());

       return min(minone * 10 + mintwo, mintwo * 10 + minone);
    }
};