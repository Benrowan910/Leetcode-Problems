#include <climits>
#include <iostream>
#include <string>
#include <bitset>
#include <vector>

using namespace std;

string getPermutation(int n, int k) {
    string result = "";
    bitset<10> used;
    
    // Precompute factorials up to n! using long long to prevent overflow
    vector<long long> factorials(n + 1);
    factorials[0] = 1;
    for (int i = 1; i <= n; ++i) {
        // Check for potential overflow
        if (factorials[i-1] > LLONG_MAX / i) {
            // Handle overflow case - though for n=20, 20! fits in long long
            factorials[i] = LLONG_MAX; // cap at max value
        } else {
            factorials[i] = factorials[i-1] * i;
        }
    }
    
    // Adjust k to be 0-indexed for easier calculation
    long long k_remaining = k - 1;
    
    for (int count = 0; count < n; ++count) {
        int remaining_positions = n - count - 1;
        long long factorial = factorials[remaining_positions];
        
        for (int digit = 1; digit <= n; ++digit) {
            if (used[digit]) {
                continue;
            }
            
            if (k_remaining >= factorial) {
                k_remaining -= factorial;
            } else {
                result += to_string(digit);
                used[digit] = true;
                break;
            }
        }
    }
    
    return result;
}

int main(int argc, char* argv[]) {
    string result = getPermutation(9, 1000);
    cout << result << endl;
    
    // Test with larger values
    cout << "Testing with n=9, k=362880 (9!): " << getPermutation(9, 362880) << endl;
    
    return 0;
}