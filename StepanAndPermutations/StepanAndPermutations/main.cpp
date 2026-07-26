//
//  main.cpp
//  StepanAndPermutations
//
//  Created by Mohan Dixit on 2026-07-25.
//

#include <iostream>
#include <vector>
#include <numeric>


using namespace std;


int main(int argc, const char * argv[]) {
    // insert code here...
    int t;cin >> t;
    
    while(t--){
        int n, i, j;cin >> n >> i >> j;
        
        vector<int> nums(n);
        
        for(int k = 0; k<n;k++){
            cin >> nums[k];
        }
        
        int common = gcd(i,j);
        
        string ans = "YES";
        
        for(int k = 0; k < n; k++){
            int diff = abs(nums[k]-(k+1));
            
            if(diff%common!=0){
                ans = "NO";
            }
        }
        
        cout << ans << endl;
    }
    return EXIT_SUCCESS;
}
