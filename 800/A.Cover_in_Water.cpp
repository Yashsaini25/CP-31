#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        long long l, e = 0, count = 0;
        string s;
        cin>>l>>s;

        for(int i=0; i<l; i++){
            if(s[i] == '.'){
                e++;
                count++;
                if(count == 3) break; 
            } 
            else count = 0;
        }
        cout<< (count == 3 ? 2 : e) <<endl;
    }
    return 0;
}
