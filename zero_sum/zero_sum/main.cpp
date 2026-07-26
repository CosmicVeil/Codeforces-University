//
//  main.cpp
//  zero_sum
//
//  Created by Mohan Dixit on 2026-07-21.
//


#include <iostream>
#include <vector>

using namespace std;

int main(int argc, const char * argv[]) {
    // insert code here...
    int t;cin >> t;
    
    while (t--){
        int n;cin >> n;
        
        vector<int> vals(n);
        
        int pos = 0;
        int neg = 0;
        
        int sum = 0;
        
        for (int i =0;i < n;i++){
            cin >> vals[i];
            
            if(vals[i]>0) pos++;
            else neg++;
            
            sum += vals[i];
        }
        
        string ans = "YES";
        
        if (sum%4!=0){
            ans = "NO";
        }
        
        cout << ans << endl;
    }
    return EXIT_SUCCESS;
}
