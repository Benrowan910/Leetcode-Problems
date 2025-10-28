/*
Problem Description:
You are given an integer array nums.

Start by selecting a starting position curr such that nums[curr]==0, and choose a
movement direction of either left or right.

After that, you repeat the following process:

- If curr is out of the range [0, n-1], this process ends.
- If nums[curr]==0, move in the current direction by incrementing curr if you are
moving right, or decrementing curr if you are moving left
- Else if num[curr] > 0:
    - Decrement nums[curr] by 1.
    - Reverse your movement direction (left becomes right and vice versa).
    - Take a step in your new direction.

A selection of the initial position curr and movement direction is considered valid if every element in nums becomes 0 by the end of the process.
Return the number of possible valid selections.

EXPLANATION OF CODE:
    Time Complexity O(n x k)
    Space Complexity O(n)

    Warnings: Size_type long long unsigned int conversion warning to int

    This program begins by calculating the prefix sums of both sides of potential starting positions.
    It then checks to see if both sums work, or if just one sum works. Otherwise, it moves on to the next position.

    This program does this in probably the most straightforward way possible, I'm aware there are optimizations that can be made like using the "accumulate" function, however, 
    I had no idea this function existed and quite frankly it's cheating! (I'm kidding). But I feel like this is just the way that I see it working in my head, and the most readable
    Way I could implement it. 
*/

#include <iostream>
#include <vector>

using namespace std;

int countValidSelections(vector<int>& nums) {
    int n = nums.size();
    if (n == 0) return 0;
    
    int validSelections = 0;
    
    // Calculate prefix and suffix sums
    vector<int> prefixSum(n + 1, 0);
    for (int i = 0; i < n; i++) {
        prefixSum[i + 1] = prefixSum[i] + nums[i];
    }
    
    int totalSum = prefixSum[n];
    
    for (int i = 0; i < n; i++) {
        if (nums[i] != 0) continue;
        
        int leftSum = prefixSum[i];     // Sum of elements to the left
        int rightSum = totalSum - leftSum; // Sum of elements to the right
        
        if (leftSum == rightSum) {
            validSelections += 2;
        }
        // If the difference is exactly 1, one direction works
        else if (abs(leftSum - rightSum) == 1) {
            validSelections += 1;
        }
    }
    
    return validSelections;
}



int main(){
    vector<int> nums = {1,0,2,0,3};
    
    cout << countValidSelections(nums) << endl;

    return 0;
}