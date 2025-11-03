#include<bits/stdc++.h>
using namespace std;

int main(){

    string input;
    stack<char> s;
    vector<int> vec;


    cin>>input;
    
    int k,start=1;

    for(int i=0;i<input.size();i++){
        char c = input[i];

        if(c=='(' || c=='{' || c=='['){
            if(s.empty()){
                vec.push_back(i);
                cout<<"ADDED AT LOCATION "<<i<<" = = = = = = "<<endl;
            }
            s.push(c);
            
        }
        else{
            char temp = s.top();
            if( ( c==')' && temp=='(' ) || ( c=='}' && temp=='{' ) || ( c==']' && temp=='[' )){
                    s.pop();
                    if(s.empty()){
                        vec.push_back(i);
                        cout<<"ADDED AT LOCATION "<<i<<"- - - - - - "<<endl;
                    }
            }
            else{
                cout<<"Its not valid paranthesis......."<<endl;
                return 0;
            }
        }
    }

    cout<<"Input string is valid paranthesis"<<endl;
    int l=0;
    vector<char> result;

    for(int i=0;i<input.size();i++){
        if(l<vec.size()){
            if(i==vec[l]){
                l++;
                continue;
            }
            else{
                result.push_back(input[i]);
            }
        }
        else{
            break;
        }
    }

    for(int i=0;i<result.size();i++){
        cout<<result[i];
    }cout<<endl;

    return 0;

}

