//https://www.cs.umd.edu/Outreach/hsContest15/questions/all.pdf
#include <bits/stdc++.h>
using namespace std;

int main() {
	int a;
    int n;
    int max = 0;
    int c;
    string b;
    string str;
    cin >> a;
    vector<int> v;
	for (int i=0;i<a;i++){
        max = 0;
        v.clear();
        cin >> n;
        for (int j=0;j<2*n;j++){
            cin >> b;
            b.erase(0,1);
            c = stoi(b);
            if (c > max){
                max = c;
                v.resize(max+1);
            }
            v[c]++;
        }
        max = 0;
        int ans = 0;
        for (int j = 0;j<v.size();j++){
            if (v[j] > max){
                max = v[j];
                ans = j;
            } else if (v[j] == max && max > 0) { 
                if ("v" + to_string(j) < "v" + to_string(ans)) {
                    ans = j;
                }
                }
        }
        cout << "The lexicographically first microbot with largest number of neighbors is v" << ans << "\n";
    }
}
