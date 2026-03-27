// #include <bits/stdc++.h>
// using namespace std;

// int grid[1005][1005];
// bool vis[1005][1005];
// vector<pair<int,int>> d = {{-1,0},{1,0},{0,-1},{0,1}};
// int n,m;

// bool valid(int ci,int cj)
// {
//     if(ci<0 || ci>=n || cj<0 || cj>=m)
//         return false;
//     return true;
// }

// void bfs(int si,int sj)
// {
//     queue<pair<int,int>> q;
//     q.push({si,sj});
//     vis[si][sj] = true;

//     while(!q.empty())
//     {
//         auto par = q.front();
//         q.pop();

//         int par_i = par.first;
//         int par_j = par.second;

//         for(int i=0;i<4;i++)
//         {
//             int ci = par_i + d[i].first;
//             int cj = par_j + d[i].second;

//             if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]==1)
//             {
//                 q.push({ci,cj});
//                 vis[ci][cj] = true;
//             }
//         }
//     }
// }

// int main()
// {
//     cin >> n >> m;

//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++)
//             cin >> grid[i][j];

//     memset(vis,false,sizeof(vis));

//     int cnt = 0;

//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<m;j++)
//         {
//             if(!vis[i][j] && grid[i][j]=='.')
//             {
//                 bfs(i,j);
//                 cnt++;
//             }
//         }
//     }

//     cout << cnt << endl;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int grid[1005][1005];
// bool vis[1005][1005];
// vector<pair<int,int>> d = {{-1,0},{1,0},{0,-1},{0,1}};
// int n,m;

// bool valid(int ci,int cj)
// {
//     return ci >= 0 && ci < n && cj >= 0 && cj < m;
// }

// bool touchBorder;

// void bfs(int si,int sj)
// {
//     queue<pair<int,int>> q;
//     q.push({si,sj});
//     vis[si][sj] = true;
//     touchBorder = false;

//     while(!q.empty())
//     {
//         auto par = q.front(); q.pop();
//         int par_i = par.first;
//         int par_j = par.second;

        
//         if(par_i == 0 || par_i == n-1 || par_j == 0 || par_j == m-1)
//             touchBorder = true;

//         for(int i=0;i<4;i++)
//         {
//             int ci = par_i + d[i].first;
//             int cj = par_j + d[i].second;

//             if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj]==1)
//             {
//                 q.push({ci,cj});
//                 vis[ci][cj] = true;
//             }
//         }
//     }
// }

// int main()
// {
//     cin >> n >> m;

    
//     for(int i=0;i<n;i++)
// {
//     string s;
//     cin >> s;
//     for(int j=0;j<m;j++)
//     {
//         grid[i][j] = s[j] - '0';
//     }
// }

//     memset(vis,false,sizeof(vis));

//     int b_islands = 0;
//     int c_islands = 0;

//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<m;j++)
//         {
//             if(!vis[i][j] && grid[i][j]==1)
//             {
//                 bfs(i,j);
//                 if(touchBorder) b_islands++;
//                 else c_islands++;
//             }
//         }
//     }

//     if(b_islands > c_islands)
//     {
//         cout << "Yes\n";
//         cout << b_islands << " " << c_islands << endl;
//     }
//     else
//     {
//         cout << "No\n";
//     }

//     return 0;
// }


#include<bits/stdc++.h>
#include<string>
#include<set>
#include<iostream>
#include<map>
#include<vector>
#define ll long long
using namespace std;    

int query(int l, int r){
cout<<"? "<<l<<" "<<r<<endl;
int x; cin>>x;
return x;

}


    




void solve() {
    int n; cin>>n;
    string s; cin>>s;
    map<char,int>mp;
    for(auto i:s) mp[i]++;
    

    //sort(s.begin(),s.end(),cmp);
    
    string ans="";
    multiset<pair<int,char>>st;
    
    for(auto [x,y]:mp){
    if(y%2){
    st.insert({y,x});
    
    }
    
    }
    
    
    while(!st.empty()){
    auto it=*st.begin();
    st.erase(st.begin());
    
    int i=it.first;
    char ch=it.second;
    while(i--) ans+=ch;
    
    
    }
    
    
        for(auto [x,y]:mp){
    if(y%2==0){
    st.insert({y,x});
    
    }
    
    }
    
    
    while(!st.empty()){
    auto it=*st.begin();
    st.erase(st.begin());
    
    int i=it.first;
    char ch=it.second;
    while(i--) ans+=ch;
    
    
    }
    

    
     
        cout<<ans<<endl;
        
        

}


int32_t main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int t=1;
     //cin >> t;
    while(t--){
        solve();
    }
    return 0;
}