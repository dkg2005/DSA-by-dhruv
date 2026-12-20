class Solution {
public:   // MONOTONIC STACK 
        void findPseindex(vector<int>arr, vector<int>&PSE){
            stack<int>st;
            for(int i=0; i<arr.size(); i++){
                while(!st.empty() && arr[st.top()] > arr[i])
                    st.pop();
                
                PSE[i] = st.empty() ? -1 : st.top();
                st.push(i);
            }
        }
        void findNseindex(vector<int>arr, vector<int>&NSE){
            stack<int>st;
            for(int i=arr.size()-1; i>=0; i--){
                while(!st.empty() && arr[st.top()] >= arr[i])
                    st.pop();

                NSE[i] = st.empty() ? arr.size() : st.top();
                st.push(i);
            }
        }
        void findNgeindex(vector<int>arr, vector<int>&NGE){
            stack<int>st;
            for(int i=0; i<arr.size(); i++){
                while(!st.empty() && arr[st.top()] < arr[i]){
                    NGE[st.top()] = i;
                    st.pop();
                }
                st.push(i);
            }
            while(!st.empty()){
                NGE[st.top()] = arr.size();
                st.pop();
            }
        }
        void findPgeindex(vector<int>arr, vector<int>&PGE){
            stack<int>st;
            for(int i=0; i<arr.size(); i++){
                while(!st.empty() && arr[st.top()] < arr[i])
                    st.pop();

                PGE[i] = st.empty() ? -1 : st.top();
                st.push(i);
            }
        }

        long long subarrayMax(vector<int>arr, vector<int>NGE, vector<int>PGE){
            long long res = 0;
            for(int i=0; i<arr.size(); i++){
                int left = i - PGE[i];
                int right = NGE[i] - i;
                res =  ( res + left*right*1LL*arr[i]);
            }
            return res;
        }
        long long subarrayMin(vector<int>arr, vector<int>NSE, vector<int>PSE){
            long long res= 0;
            for(int i=0; i<arr.size(); i++){
                    int left = i - PSE[i];
                    int right = NSE[i] - i;
                    res =  (res + left*right*1LL*arr[i]);
                }
         return res;
        }

    long long subArrayRanges(vector<int>& arr) {
        int n = arr.size();
        // here we are working on the indexes of these.
        vector<int>PSE(n,-1);
        vector<int>NSE(n,-1);

        vector<int>NGE(n,-1);
        vector<int>PGE(n,-1);

        findPseindex(arr, PSE);
        findNseindex(arr, NSE);

        findNgeindex(arr, NGE);
        findPgeindex(arr, PGE);
          
       long long  maxis = subarrayMax(arr, NGE, PGE);
       long long minis = subarrayMin(arr, NSE, PSE);
           
        long long res = maxis - minis;
    
      return res;
    }
};