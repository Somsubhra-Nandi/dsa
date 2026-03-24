class Solution {
public:
    vector<int> longestIncreasingSubsequence(vector<int>& arr) {
        int n = arr.size(); // Size of the array 

        vector<int> ans; // To store the LIS
        vector<int> dp(n, 1); // DP array 
        vector<int> parent(n); // Array to keep record of the parent

        // To store the index of last element in the LIS
        int lastIndex = 0; 

        // To store the length of LIS
        int maxLen = 0;

        // Computing the DP array 
        for(int i = 0; i < n; i++) {
            parent[i] = i; // Assign the parent to itself

            // For each previous index
            for(int prevInd = 0; prevInd < i; prevInd++) {
                
                /* If the element at index i can be
                included in the LIS ending at index j */
                if(arr[prevInd] < arr[i]) {
                    // If a longer LIS is found
                    if(dp[i] < dp[prevInd] + 1) {
                        dp[i] = dp[prevInd] + 1; // Update the DP value
                        parent[i] = prevInd; // Store the parent
                    }
                    // Else if same length LIS is found, choose the earlier index
                    else if(dp[i] == dp[prevInd] + 1 && prevInd < parent[i]) {
                        parent[i] = prevInd;
                    }
                }
            }

            // If a longer LIS is found, update the values
            if(dp[i] > maxLen) {
                lastIndex = i;
                maxLen = dp[i];
            } 
        }

        // Backtracking
        int i = lastIndex;

        // Until we reach an index which is its own parent
        while(parent[i] != i) {
            ans.push_back(arr[i]); // Add the element at current index
            i = parent[i]; 
        }
        ans.push_back(arr[i]); // Adding the last element 

        // Reverse to get the LIS
        reverse(ans.begin(), ans.end());

        // Return the computed result
        return ans;
    }
};
