// brute force n2

class Solution {
public:
    int maximumSum(vector<int>& arr) {
        

    //    int oneDelete = arr[0]; // sum of arry with one delete
    //    int ans = arr[0]; // store global max sum
    //    int noDelete = arr[0]; // sum of subarry without any delete 

    int ans = arr[0];
       for(int i = 0; i <arr.size();i++){

        int sum = 0; 
        int mini = INT_MAX;
        for(int j = i ;j<arr.size();j++){

            sum = sum+arr[j];

            mini = min(mini,arr[j]);

            if(j>i){
                 ans = max({ans, sum - mini, sum});
            }

        }
       }
       return ans;

    }


};
