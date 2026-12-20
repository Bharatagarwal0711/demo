class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n);

        for(auto &arr: bookings){
            for(int i=arr[0];i<=arr[1];i++){
                ans[i-1] += arr[2];
            }
        }

        return ans;
    }
};