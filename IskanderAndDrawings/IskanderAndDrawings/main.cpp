//
//  main.cpp
//  IskanderAndDrawings
//
//  Created by Mohan Dixit on 2026-07-24.
//

#include <iostream>

using namespace std;

int main(int argc, const char * argv[]) {
    // insert code here...
    int t;cin >> t;
    
    while(t--){
        
        int n;cin >> n; string s;cin >> s;
        
        int currCount = 0;
        int maxCount = 0;
        
        for(int i = 0; i < n;i++){
            if(s.at(i) == '#'){
                currCount++;
            }else{
                maxCount = max(maxCount, currCount);
                currCount=0;
            }
        }
        
        maxCount = max(maxCount, currCount);
        
        cout << (maxCount+1)/2 << endl;
    }
    return EXIT_SUCCESS;
}
