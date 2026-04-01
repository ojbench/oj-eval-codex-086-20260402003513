#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if(!(cin >> n)) return 0;
    vector<int> L(n+1), R(n+1);
    for(int i=1;i<=n;++i){
        int a,b;
        cin >> a >> b;
        L[i]=a; R[i]=b;
    }
    // Compute depth of each node (root is 1, depth 1)
    vector<int> depth(n+1, 0);
    queue<int> q;
    depth[1]=1;
    q.push(1);
    while(!q.empty()){
        int u=q.front(); q.pop();
        int l=L[u], r=R[u];
        if(l!=-1){ depth[l]=depth[u]+1; q.push(l);}    
        if(r!=-1){ depth[r]=depth[u]+1; q.push(r);}    
    }

    function<void(int)> inorder;
    inorder = [&](int u){
        if(u==-1) return;
        inorder(L[u]);
        cout << u << ' ';
        inorder(R[u]);
    };

    int t; cin >> t;
    for(int _=0; _<t; ++_){
        int k; cin >> k;
        // Swap at nodes whose depth % k == 0
        for(int i=1;i<=n;++i){
            if(depth[i] && depth[i] % k == 0){
                swap(L[i], R[i]);
            }
        }
        inorder(1);
        cout << '\n';
    }

    return 0;
}

