#include <iostream>
#include <vector>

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
        int sum1=0;
        int sum2=0;
        int left=0;
        int right=n-1;
        bool app1=true;
        bool app2=true;
        int ans=0;
        while(left<right){
            if(app1){
                sum1+=a[left];
            }
            if(app2){
                sum2+=a[right];
            }
            if(sum1==sum2){
                ans=max(ans,left+1+n-right);
                left++;
                right--;
                app1=true;
                app2=true;
            }
            else if(sum1>sum2){
                app1=false;
                app2=true;
                right--;
            }
            else if(sum1<sum2){
                 app2=false;
                 app1=true;
                 left++;
            }
        }
        cout << ans << endl;
    }
}
