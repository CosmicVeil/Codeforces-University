//
//  main.cpp
//  RankSubsequence
//
//  Created by Mohan Dixit on 2026-07-26.
//

#include <iostream>
#include <vector>

using namespace std;

int main(int argc, const char * argv[]) {
    // insert code here...
    int t;cin >> t;
    
    while(t--){
        int n;cin >> n;
        
        vector<vector<int>> bounds;
        
        for(int i = 0; i < n;i++){
            int l,r,u,v; cin >> l >> r >> u >> v;
            
            bounds.push_back({l-1,r-1,u-1,v-1});
        }
        
        int ans = 0;
        
        vector<int> nums(n); for(int i=0;i<n;i++) nums[i]=i;
        
        bool updated = true;
        
        
        while(updated){
            
            updated = false;
            
            for(int i = 0; i < nums.size(); i++){
                
                int l,r,u,v;
                l = bounds[nums[i]][0];
                r = bounds[nums[i]][1];
                u = bounds[nums[i]][2];
                v = bounds[nums[i]][3];
                
                int left = i;
                int right = nums.size()-i-1;
                
                if(left <= r && left >= l){
                    updated = true;
                    nums.erase(nums.begin()+i);
                    i--;
                }
            }
            
            
            for(int i = nums.size()-1; i >=0; i--){
                
                int l,r,u,v;
                l = bounds[nums[i]][0];
                r = bounds[nums[i]][1];
                u = bounds[nums[i]][2];
                v = bounds[nums[i]][3];
                
                int left = i;
                int right = nums.size()-i-1;
                
                if(right <= v && right >= u){
                    updated = true;
                    nums.erase(nums.begin()+i);
                }
            }
            
            
        }
        
        cout << nums.size() << endl;
        
    }
    return EXIT_SUCCESS;
}
