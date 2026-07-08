#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define int long long
int dx[] = {1,-1,0,0,-1,1,-1,1 };
int dy [] = { 0,0,1,-1,-1,1,1,-1 };
#define ordered_set tree<int, null_type,less<int>, rb_tree_tag,tree_order_statistics_node_update>
using namespace std;
#define all(v) v.begin(), v.end()
#define rall(name)  name.rbegin(),name.rend()
#define ll long long
#define fx(n)  cout<<fixed<<setprecision(n);
#define cin(vec) for(auto& i : vec) cin >> i
const int mod = 1000000007;
#define cout(vec) for(auto& i : vec) cout << i <<" "
#define V vector<int>
typedef priority_queue<int> pq_max;
typedef priority_queue<int,vector<int>, greater<int>> pq_min;
#define call_me_dady(arr , val) memset(arr, val, sizeof(arr));
void The_Great_ZEUS (){ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0) ;}
//********************************Global Memory*************************

//********************************FUNCTIONS*****************************


//********************************MAIN**********************************
void zeus();
int32_t main()
{
    freopen("mex.in", "r", stdin);
    The_Great_ZEUS();
    int t = 1 ;
    cin>>t;
    for(int iIi = 1 ; iIi <= t ; iIi++)
    {
        zeus();
        //if(iIi!=t)cout<<"\n";
    }
}
//********************************ZEUS**********************************
void zeus()
{
    int n , q;
    cin>>n>>q;
    vector<int>arr(n+2) , prfx(n+2 , 0) , sfx(n+2 , 0);
    for(int i =1 ; i <=n ; i ++)
    {
        cin>>arr[i];
        prfx[i]=arr[i] ;
        sfx[i]=arr[i];
    }

    for(int i = 2 ; i <=n ; i ++)
      prfx[i]=min(prfx[i-1] , prfx[i]);

    for(int i = n-1 ; i>=1 ; i --)
        sfx[i]=min(sfx[i] , sfx[i+1]);

    while (q--)
    {
        int l , r ;
        cin>>l>>r;
        if(l==1 && r==n)cout<<n+1;
        else if(l==1)cout<<sfx[r+1];
        else if(r==n)cout<<prfx[l-1];
        else cout<<min(prfx[l-1] , sfx[r+1]);
        cout<<"\n";
    }

}