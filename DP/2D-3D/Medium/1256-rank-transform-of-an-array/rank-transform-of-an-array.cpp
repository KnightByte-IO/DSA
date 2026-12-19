class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();

        set<int> st(arr.begin(), arr.end());

        unordered_map<int,int>mp;

        int i=1;
        for(int s:st){
            mp[s]=i;
            i++;
        }

        vector<int>nums2;
        for(int i=0;i<n;i++){
            nums2.push_back(mp[arr[i]]);
        }
        return nums2;
    }
};