//
//  main.cpp
//  ThreshholdMovement
//
//  Created by Mohan Dixit on 2026-07-26.
//

#include <iostream>
#include <vector>
#include <limits.h>


using namespace std;
typedef long long ll;

int main(int argc, const char * argv[]) {
    // insert code here...
    int t;cin >> t;
    
    while(t--){
        int n;cin >> n;
        
        vector<ll> nums(n);
        
        for(int i = 0; i <n;i++) cin >> nums[i];
        
        if(n%2==1){
            cout <<"NO" << endl;
            continue;
        }
        
        ll maxBound = -1;
        ll minBound = LONG_LONG_MAX;
        
        for(int i = 0; i < n;i++){
            if(i%2==0){
                minBound = min(minBound, nums[i]-1);
            }else{
                maxBound = max(maxBound, nums[i]+1);
            }
        }
        
        if(maxBound<=minBound){
            cout << "YES" << endl;
        }else{
            cout <<"NO" << endl;
        }
    }
    return EXIT_SUCCESS;
}
