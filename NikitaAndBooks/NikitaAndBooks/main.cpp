//
//  main.cpp
//  NikitaAndBooks
//
//  Created by Mohan Dixit on 2026-07-25.
//

#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;

int main(int argc, const char * argv[]) {

    // insert code here...
    
    int t;cin >> t;
    
    while(t--){
        int n;cin >> n;
        
        vector<int> nums(n);
        
        for(int i =0;i<n;i++){
            cin >> nums[i];
        }
        
        ll currSum = 0;
        
        ll numSum = 0;
        
        string ans = "YES";
        
        for(int i = 0; i < n;i++){
            currSum += i+1;
            numSum += nums[i];
            
            
            if(numSum < currSum){
                ans = "NO";
                break;
            }
        }
        
        cout << ans << endl;
    }
    
    return EXIT_SUCCESS;
}
