#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
     vector<int>v;
    long long int t;
     cin>>t;
     while(t--)
     {
        long int q;
        cin>>q;
        if(q==1)
        {
            int val;
            cin>>val;
            v.push_back(val);
        }
        else
        {
            if(v.empty())
            {
                cout<<"empty\n";
            }
            else 
            {
                long long int idx =0  ;
                for(long long int i=0;i<v.size();i++)
                {
                    if(v[i] < v[idx])
                        idx = i;
                }
                cout<<v[idx]<<"\n";
                v.erase(v.begin() + idx);
            }
        }
     }
    return 0;
}
