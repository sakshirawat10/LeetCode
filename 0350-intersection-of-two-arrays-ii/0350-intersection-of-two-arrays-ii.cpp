class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {

      int n1=nums1.size();
      int n2=nums2.size();
       if(n1>n2){
        swap(nums1,nums2);
       }

        unordered_map<int,int> freq;
        vector<int> result;
        for(int num : nums1){
            freq[num]++;
        } 
        for(int num : nums2){
            if(freq[num]>0){
                result.push_back(num);
                freq[num]--;
            }
        }
        return result;
    }
};