class Solution {
  public:
    vector<int> countDistinct(vector<int> &arr, int k) {
        vector<int> a;
        int temp=0;
        unordered_map <int,int> mp;
               for(int i=0;i<k;i++)
               mp[arr[i]]++;
               a.push_back(mp.size());
               for(int i=k;i<arr.size();i++){
                   mp[arr[i-k]]--;
                   if(mp[arr[i-k]]==0)
                   mp.erase(arr[i-k]);
                   mp[arr[i]]++;
                   a.push_back(mp.size());
               }
        return a;
    }
};