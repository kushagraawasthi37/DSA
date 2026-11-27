class Solution {

    private:
    bool isValid(vector<int> &arr, int mid, int h){
        long long cnt =0;

        for(int ele:arr){
            cnt+= ( (long long) ele+ mid-1)/mid;
        }

        return cnt<=h;

        return  mid<=h;
    }
public:
    int minEatingSpeed(vector<int>& arr, int h) {

        if(arr.size()==1){

        }
        
        long long i =1;
        long long maxi=*max_element(arr.begin(), arr.end());

        


        while(i<=maxi){
            long long mid= i+(maxi - i)/2;

            if(isValid(arr,mid,h)){
               
                maxi=mid-1;
            }else {
                i= mid+1;
            }
        }

        return (int)i;

    }
};