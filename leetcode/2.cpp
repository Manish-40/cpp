#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes her 3870
	int n=1002;
        long long total_commas = 0;
        
        // Commas start appearing from 1,000 onwards
        for (long long threshold = 1000; threshold <= n; threshold *= 1000) {
            // Every number from 'threshold' to 'n' contributes an extra comma
            total_commas += (n - threshold + 1);
        }
        
        cout<<total_commas;
	

        vector<int>nums{2,7,1,19,18,3}; 

        // 2778
    int i; 
    int len=nums.size(); 
    int sum=0; 
    for(i=1;i<=len;i++) 
    { 
        if(len%i==0) 
        { 
            sum=sum+nums[i-1]*nums[i-1]; 
        } 
    } 
    cout<<sum<<endl;
}
