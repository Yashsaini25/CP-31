#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        long long n;
        cin>>n;

        vector<long long> arr(n);
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }

        int k=1;
        while(k<n){
            int count = 0;
            for(int i=0; i<n; i++){
                for(int j=i+1; j<n; j++){
                    if(abs(arr[j] - arr[j-1]) >= k) count++;
                    else break;
                }
            }
            cout<<count<<" ";
            k++;
        }
        cout<<endl;
    }
    return 0;
}