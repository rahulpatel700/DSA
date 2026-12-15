//https://codeforces.com/problemset/problem/2283/A

#include<iostream>
#include<vector>
using namespace std;

int main(){
    int test,low,high;
    cin>>test;
    cout<<endl;
    vector<int>output;

    //total number of test
    for (int i=0;i<test;i++){
//cout<<i<<endl;
        //individual test
        cin>>low>>high;
        //check for erasing
        bool condition=!(low*high<=0);
        
        if(condition){
            if(low*high==0){
            output.push_back(0);
            continue;
            }
            else {
                int pushValue=low*high>0?high-low:-(low-high);
                output.push_back(pushValue);
                continue;
            }

        }

        //sliding window
        int erase=0;
       while(1){ 
        int postiveSum=high*(high+1)/2;
        int negativeSum=-low*(-low+1)/2;
        int finalSum=postiveSum - negativeSum;
        if(finalSum<=high && finalSum>=low){
           
            output.push_back(erase);
        
            break;
        }
        else if(finalSum>high && finalSum>low){

            high--;
            erase++;
           
        }
        else {
            low++;
            
            
            erase++;
            
        }
       }

    }

    for(int i =0;i<output.size(); i++){
        cout<<output[i]<<endl;

    }

return 0;
}