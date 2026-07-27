//
//  main.cpp
//  StringConstruction
//
//  Created by Mohan Dixit on 2026-07-26.
//

#include <iostream>

using namespace std;


int main(int argc, const char * argv[]) {
    // insert code here...
    int t; cin >> t;
    
    while(t--){
        int n,k;cin >> n >> k;
        
        if(n%2==0){
            if(k > n-2){
                cout << -1 << endl;
                continue;
            }
        }else if(n%2==1){
            if(k > n-2){
                cout << -1 << endl;
                continue;
            }
        }
        
        string s = "";
        
//        for(int i = 0; i < n;i++){
//            if(i%2==0) s += "1";
//            else s+= "0";
//        }
//        
//        int i = 0;
//        
//        if(k%2==1){
//            s[i] = '0';
//            s[i+1] = '1';
//            
//            i=3;
//            
//            k--;
//            
//            while(k>0){
//                s[i] = '1';
//                s[i+1] = '0';
//                k-=2;
//                i+=3;
//            }
//            
//        }else{
//            i=2;
//            
//            while(k>0){
//                s[i] = '0';
//                s[i+1] = '1';
//                k-=2;
//                i+=3;
//            }
//        }
        
        
        if(k%2==0){
            int numEach = k/2+1;
            
            for(int i = 0; i < numEach;i++){
                s+= "1";
            }
            
            for(int i = 0; i < numEach;i++){
                s+= "0";
            }
            
            for(int i = numEach*2; i < n;i++){
                if(i%2==0) s+= "1";
                else s+= "0";
            }
            
            
        }else{
            int numEach = k/2+1;
            
            for(int i = 0; i < numEach;i++){
                s+= "0";
            }
            
            for(int i = 0; i < numEach+1;i++){
                s+= "1";
            }
            
            
            for(int i = numEach*2+1; i < n;i++){
                if(i%2==0) s+= "1";
                else s+= "0";
            }
        }
        
        
        cout << s << endl;
        
        
    }
    return EXIT_SUCCESS;
}
