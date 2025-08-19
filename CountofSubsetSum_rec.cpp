// A C++ program to count the number of subsets with a
// sum equal to a target using recursion and memoization
#include <bits/stdc++.h>
using namespace std;

// Function to recursively count subsets with a given sum
// using memoization to avoid redundant calculations
int countSubsets(int i, int currentSum, int target, 
                 vector<int> &arr, vector<vector<int>> &memo) {

    // Get the size of the array
    int n = arr.size();

    // Base case: If we've processed all elements in the array
    if (i == n)
      
        // Return 1 if the current subset's 
        // sum equals the target, else return 0
        return (currentSum == target);

    // Check if the result for the current state is already computed
    if (memo[i][currentSum] != -1)
        return memo[i][currentSum];

    // Case 1: Exclude the current element and 
  	// move to the next
    int exclude = countSubsets(i + 1, currentSum, target, arr, memo);

    // Case 2: Include the current element in the subset
    int include = 0;

    // Only include the current element if 
    // adding it does not exceed the target sum
    if ((arr[i] + currentSum) <= target)
        include = countSubsets(i + 1, currentSum + arr[i], target, arr, memo);

    // Store the result in the memoization table 
  	// and return it
    return memo[i][currentSum] = (include + exclude);
}

// Function to initiate the recursive subset count with memoization
// Parameters:
// - arr: Input array of integers
// - target: Target sum for the subsets
int perfectSum(vector<int> &arr, int target) {

    // Get the size of the array
    int n = arr.size();

    // Initialize a 2D memoization table with -1
    // Rows represent indices in the array
    // Columns represent possible sums up to the target
    vector<vector<int>> memo(n + 1, vector<int>(target + 1, -1));

    // Start the recursion from the first element with 
  	// a current sum of 0
    return countSubsets(0, 0, target, arr, memo);
}

int main() {
  
    vector<int> arr = {1, 2, 3, 3};
    int target = 6;
    cout << perfectSum(arr, target);

    return 0;
}