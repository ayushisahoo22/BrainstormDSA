#include<bits/stdc++.h>
using namespace std;

// We are given an array S of size N, representing N sweets cooked one by one.
// Whenever a new sweet is cooked, its freshness becomes N.
// Every previously cooked sweet loses 1 freshness.
// After cooking the i-th sweet, ants steal all sweets whose freshness is strictly greater than N - S[i].

// Task: Return an array of size N where:
// 1 means the sweet was stolen at least once.
// 0 means the sweet was never stolen.


// vector<int>sweet(vector<int>s){
//     int n=s.size();
//     vector<int>ans(n,0);
//     for(int i=0;i<n;i++){
//         for(int j=i;j>=0;j--){
//             if(ans[j]!=1){
//                 int f=n-i+j;
//                 if(f>n-s[i]){
//                     ans[j]=1;
//                 }
//             }
//         }
//     }
//     return ans;
// }

vector<int>sweet(vector<int>s){
    int n=s.size();
	vector<int>ans(n,0);
	vector<int>diff(n+1,0);
	for(int i=0;i<n;i++){
		if(s[i]==0) continue;
		int l=max(0,i-s[i]+1);
		int r=i;
		diff[l]++;
		diff[r+1]--;
	}
	int count=0;
	for(int i=0;i<n;i++){
		count+=diff[i];
		if(count>0) ans[i]=1;
	}
	return ans;
}

int main(){
    vector<int>s;
    int n;
    cout<<"Enter n:";
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        s.push_back(x);
    }
    vector<int>ans=sweet(s);
    for(auto it:ans){
        cout<<it<<" ";
    }
}