class Solution {
public:
    int maxSubArray(vector<int>& nums) {


     // take the first element as best ending
      int bestending = nums[0];
      // first element as ans 
      int ans = nums[0];

    // now in kadanse algorithm we have to take two design at every nums[i] , either add nums[i] in the previoues bestending or start from nums[i].
    // nums[i] . par design lena hota hai 1 pichle subarry me merge ho jaau ya phir apne yha se continiue karu . according to questions 
      for(int i = 1; i<nums.size();i++){
      // pichla bestending + nums[i] dono mil gye hai 
        int v1 = bestending+nums[i];
        // bus nums[i] 
        int v2 = nums[i];
    // question ke according bestending choose 
        bestending = max(v1,v2);
// answer ko update 
        ans = max(bestending,ans);
      }

      return ans;

    }
};
