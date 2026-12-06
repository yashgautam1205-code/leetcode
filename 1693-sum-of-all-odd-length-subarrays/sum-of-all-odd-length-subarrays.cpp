class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int x=arr.size(),sum=0,z,m;
        if(x==3){
            return (arr[0]+arr[1]+arr[2])*2;
        }
        else if(x==2){
            return arr[0]+arr[1];
        }
        else if(x==1){
            return arr[0];
        }
        else if(x==0){
            return 0;
        }
        
        if(x%2==0){
            z=x/2;
            m=z-1;
            for(int i=0;i<x/2;i++){
                sum = sum + arr[i]*z;
                sum = sum + arr[x-i-1]*z;
                z+=m;
                m--;
            }
        }
        else{
            int j=2;
            z=x/2+1;
            m=z-2;
            for(int i=0;i<x/2;i++){
                sum = sum + arr[i]*z + arr[x-i-1]*z;
                z+=m;
                if(j%2!=0){
                    m-=2;
                }
                j++;
            }
            sum=sum+arr[x/2]*z;
        }
        
        return sum;
    }
};