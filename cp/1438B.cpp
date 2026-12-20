#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
	
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
       
        unordered_set<int> ans;
        for(int i=0;i<n;i++){
            ans.insert(a[i]);
        }
        if(ans.size()<n){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
}
