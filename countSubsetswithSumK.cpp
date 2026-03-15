class Solution{
    int modulo = 1e9+7;
public:
    //Function to find out number of subsets with sum k
	int perfectSum(vector<int>&arr, int K){
        int n = arr.size();
        
        /* Initialize a vector 'prev' to represent
        the previous row of the DP table*/
        vector<int> prev(K + 1, 0);

        /* Base case: If the target sum is 0, 
        there is one valid subset (the empty subset)*/
        prev[0] = 1;

        /* Initialize the first row based
        on the first element of the array*/
        if (arr[0] <= K) {
            prev[arr[0]] = 1;
        }

        /* Fill in the DP table 
        using a bottom-up approach*/
        for (int ind = 1; ind < n; ind++) {
            /* Create a vector 'cur' to represent
            the current row of the DP table*/
            vector<int> cur(K + 1, 0);

            cur[0] = 1;

            for (int target = 1; target <= K; target++) {
                // Exclude the current element
                int notTaken = prev[target];

                /* Include the current element 
                if it doesn't exceed the target*/
                int taken = 0;
                if (arr[ind] <= target) {
                    taken = prev[target - arr[ind]];
                }

                // Update the current row of the DP table
                cur[target] = (notTaken + taken)%modulo;
            }

            // Set 'cur' as 'prev' for the next iteration
            prev = cur;
        }

        /* The final result is in the
        last cell of the 'prev' vector*/
        return prev[K];
	}
};
