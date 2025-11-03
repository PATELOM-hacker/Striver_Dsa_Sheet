#include<bits/stdc++.h>
using namespace std;

int main(){

    string s;
    int start_index,end_index;
    
    cin>>s;

    for(int i=0;i<s.size();i++){
        int val = s[i] - '0';
        if(val > 0){
            start_index = i;
            break;
        }
    }


    for(int i=s.size()-1;i>=0;i--){
        if((s[i]-'0') % 2 == 1){
            end_index = i;
            break;
        }
    }    

    if(start_index <= end_index){
        for(int i=start_index;i<=end_index;i++){
            cout<<s[i];
        }cout<<endl;
    }
    else{
        cout<<"There is no such substring is possible"<<endl;
    }

    return 0;
}