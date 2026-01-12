#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;

        int r = n%3;
        cout << (r == 0 ? "Second" : "First") << endl;
    }
    return 0;
}