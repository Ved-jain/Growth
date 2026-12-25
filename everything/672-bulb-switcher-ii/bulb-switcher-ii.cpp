class Solution {
public:
    set<string> st;
    set<pair<string,int>> vis;
    

    void press1(string &s) {
        for(int i=0;i<s.size();i++)
            s[i] = (s[i]=='1' ? '0' : '1');
    }

    void press2(string &s) {
        for(int i=1;i<s.size();i+=2)
            s[i] = (s[i]=='1' ? '0' : '1');
    }

    void press3(string &s) {
        for(int i=0;i<s.size();i+=2)
            s[i] = (s[i]=='1' ? '0' : '1');
    }

    void press4(string &s) {
        for(int i=0;i<s.size();i+=3)
            s[i] = (s[i]=='1' ? '0' : '1');
    }


    void dfs(string s , int last, int cnt , int presses){

        if(vis.count({s,cnt})) return;

        vis.insert({s,cnt});

        if(cnt==presses){
            st.insert(s);
            return ;
        }

        for(int x=1;x<=4;x++) {
        string temp = s;

        if(x==1) press1(temp);
        else if(x==2) press2(temp);
        else if(x==3) press3(temp);
        else press4(temp);

        dfs(temp,x,cnt+1,presses);
    }

    }
    int flipLights(int n, int presses) {
        st.clear();
        vis.clear();

        string s(n,'1');
        
        dfs(s,0,0,presses);
        
        for(auto t : st){
            cout<<t<<" "<<endl;
        }
        return st.size();
    }
};