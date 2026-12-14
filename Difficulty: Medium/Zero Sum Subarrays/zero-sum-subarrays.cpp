class Solution {
  public:
    int findSubarray(vector<int> &arr) {
        // code here
        // int total;
        // int n=arr.size();
        // for(int i=0;i<n;i++){
        //     int sum=0;
        //     for(int j=i;j<n;j++){
        //         sum+=arr[j];
        //         if(sum==0)
        //         total++;
        //     }
        // }
        // return total;
        int n=arr.size();
        long long int total=0;
        unordered_map<long long int,long long int>m;
        long long int prefixsum=0;
        m[0]=1;
        
        for(int i=0;i<n;i++){
            prefixsum+=arr[i];
            if(m.count(prefixsum)){
                total+=m[prefixsum];
                m[prefixsum]++;
            }
            else
            m[prefixsum]=1;
        }
        return total;
    }
};