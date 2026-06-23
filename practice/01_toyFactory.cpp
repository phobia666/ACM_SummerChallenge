#include <bits/stdc++.h>
using namespace std;

int fullBoxes(vector<int>& a, int s, int n, int k){
    int res = 0;
    sort(a.begin(), a.end(), greater<int>());

    for(int i = 0; i < n; i++){
        if(a[i] < k){
            if(k - a[i] < s){
                s = s - (k - a[i]);
                res++;
                a[i] = k;
            }
            else{
                break;
            }
        }
        else{
            res++;
        }
    }

    return res;
}

int main(){
    int t; // test cases
    cin >> t;
    int S, N, K; // spare toys, number of boxes, toys required per box
    for(int i = 0; i < t; i++){
        cin >> S >> N >> K;
        vector<int> a(N);
        for(int j = 0 ; j < N; j++){
            cin >> a[j];
        }
        cout << fullBoxes(a, S, N, K);
    }

}