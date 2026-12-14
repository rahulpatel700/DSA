#include<iostream>
#include<string>


using namespace std;

int main(){
    int n,k=0;
    string s;
    cin>>n>>s;
    
    if(n<2)return 0;
    //sliging window length
    for (int i =0;i<n;i++){
        if(s[i]=='1') k++;
       
    }

    //finding number of '1' in first window
     int high=k,max=0,count=0,low=0;
     for (low;low<high;low++){
        if(s[low]=='1'){
            count++;
            
        }
        }
        max=count;
low=0;

//sliding window -->first one out and next to last in 
    while(1){
        low++;
        
        if(high>s.length())break;
        
        if(s[low-1]=='1')count--;
        if(s[high]=='1')count++;
        if(count>max){
            max=count;
        }
        high++;
    }
    cout<<k-max;
    return 0;



}