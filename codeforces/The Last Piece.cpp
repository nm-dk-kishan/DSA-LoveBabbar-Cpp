#include <iostream>
#include <vector>

using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        long long x=1;

        cin>>s;

        if (s.back() == 'L') {
            cout << -1 << endl;
            continue;
        }
        

        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='S'){
                x=x+(x+1);
            }

            if(s[i]=='L'){
                x=x+1;
            }
        }

        cout << x <<endl;

    }
    return 0;
}