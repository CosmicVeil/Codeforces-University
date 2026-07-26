//
//  main.cpp
//  YaroslovAndProductivity
//
//  Created by Mohan Dixit on 2026-07-25.
//

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long ll;


int main(int argc, const char * argv[]) {
    // insert code here...
    int t;cin >> t;
    
    while(t--){
        int n,m; cin >> n >> m;
        vector<ll> nums(n);
        
        for(int i = 0; i < n;i++) cin >> nums[i];
        
        vector<bool> change(n);
        
        for(int i = 0; i < m;i++){
            int a;cin >> a;
            change[a-1] = true;
        }
        
        ll maxPoss = 0;
        ll minPoss = 0;
        
        
        for(int i = 0; i < n;i++){
            maxPoss += nums[i];
            minPoss += nums[i];
            
            if(change[i]){
                ll temp = minPoss;
                minPoss = min(minPoss,-maxPoss);
                maxPoss = max(maxPoss,-temp);
            }
            
        }
        
        cout << maxPoss << endl;
                                  
    }
    return EXIT_SUCCESS;
}
