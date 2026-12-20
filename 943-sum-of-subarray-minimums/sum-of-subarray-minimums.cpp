class Solution {
public:
    vector<int> getnsl(vector<int>&arr){
        stack<int>st;
        int n=arr.size();
        vector<int>res(n);
        for(int i=0;i<n;i++){
            if(st.empty()){
                res[i]=-1;
            }
            else{
                while(!st.empty() && arr[st.top()]>=arr[i]){
                    st.pop();
                }
                res[i]=st.empty()?-1:st.top();
            }
            st.push(i);
        }
        return res;
    } 
    vector<int> getnsr(vector<int>&arr){
        stack<int>st;
        int n=arr.size();
        vector<int>res(n);
        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                res[i]=n;
            }
            else{
                while(!st.empty() && arr[st.top()]>arr[i]){
                    st.pop();
                }
                res[i]=st.empty()?n:st.top();
            }
            st.push(i);
        }
        return res;
    } 
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        int m=1e9+7;
        vector<int>nsl=getnsl(arr);
        vector<int>nsr=getnsr(arr);
        long long rr=0;
        for(int i=0;i<n;i++){
            int l=i-nsl[i];
            int r=nsr[i]-i;
            long long totalways=l*r;
            rr=(rr%m+(totalways*arr[i])%m)%m;
        }
        return rr%m;
    }
};