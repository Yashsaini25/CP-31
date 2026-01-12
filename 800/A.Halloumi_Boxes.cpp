#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        long long l,k;
        cin>>l>>k;
        vector<long long>arr(l);
        
        for(int j=0; j<l; j++){
            cin>>arr[j];
        }

        vector<long long>temp = arr;
        sort(temp.begin(), temp.end());

        if(temp == arr || k > 1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}