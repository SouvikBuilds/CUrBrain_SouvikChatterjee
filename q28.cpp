#include<iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
bool validDirectionalChar(string &dirs){
    vector<char>filtered;
    for(char i:dirs){
        if(i == 'N'||i == 'S' || i == 'E' || i == 'W'){
            filtered.push_back(i);
        }
    }

    vector<char>reversed;
    for(char i:filtered){
        reversed.push_back(i);
    }

    reverse(reversed.begin(),reversed.end());

    for(int i = 0; i<reversed.size(); i++){
        if(filtered[i] != reversed[i]) return false;
    }

    return true;
}

int main(){
    string log = "S - W - N";
    bool result = validDirectionalChar(log);
    if(result){
        cout<<"True"<<endl;
    }else{
        cout<<"False"<<endl;
    }
    return 0;
}