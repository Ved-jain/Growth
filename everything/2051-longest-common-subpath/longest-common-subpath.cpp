
class Solution {
public:
    using ll=long long;

    const ll mod1=1000000007;
    const ll mod2=1000000009;
    ll p;

    vector<pair<ll,ll>> getHashes(vector<int>& a,int k) {
        int m=a.size();

        ll h1=0,h2=0;
        ll power1=1,power2=1;

        for(int i=0;i<k-1;i++){
            power1=power1*p%mod1;
            power2=power2*p%mod2;
        }

        for(int i=0;i<k;i++){
            h1=(h1*p+a[i]+1)%mod1;
            h2=(h2*p+a[i]+1)%mod2;
        }

        vector<pair<ll,ll>> hashes;
        hashes.push_back({h1,h2});

        for(int i=0;i+k<m;i++){
            h1=(h1-(a[i]+1)*power1%mod1+mod1)%mod1;
            h1=(h1*p+a[i+k]+1)%mod1;

            h2=(h2-(a[i]+1)*power2%mod2+mod2)%mod2;
            h2=(h2*p+a[i+k]+1)%mod2;

            hashes.push_back({h1,h2});
        }

        return hashes;
    }

    bool check(int k,vector<vector<int>>& paths) {
        if(k==0) return true;

        unordered_set<ll> st;

        auto hashes=getHashes(paths[0],k);

        for(auto h:hashes){
            st.insert(h.first*mod2+h.second);
        }

        for(int i=1;i<paths.size();i++){
            unordered_set<ll> curr;

            auto v=getHashes(paths[i],k);

            for(auto h:v){
                ll val=h.first*mod2+h.second;

                if(st.count(val)){
                    curr.insert(val);
                }
            }

            st=move(curr);

            if(st.empty()) return false;
        }

        return true;
    }

    int longestCommonSubpath(int n,vector<vector<int>>& paths) {
        mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
        p=uniform_int_distribution<ll>(n+1,1000000000)(rng);

        int low=0,high=INT_MAX;

        for(auto &v:paths){
            high=min(high,(int)v.size());
        }

        int ans=0;

        while(low<=high){
            int mid=low+(high-low)/2;

            if(check(mid,paths)){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }

        return ans;
    }
};

