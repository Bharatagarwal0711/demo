class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n);

        for(auto &arr: bookings){
            ans[arr[0]-1] += arr[2];

            if(arr[1] < n) ans[arr[1]] -= arr[2];
        }

        int sum = 0;

        for(int i=0;i<n;i++){
            sum += ans[i];
            ans[i] = sum;
        }

        return ans;
    }
};