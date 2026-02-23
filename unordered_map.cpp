#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;

int main(){
    unordered_map<char, int> umap;
    string h = "hello";
    cout<<"hello";

    for(char c : h){
        umap[c]++;
        cout<<umap[c]<<" ";
    
    }
    auto it = umap.find('e');
    cout<<it->second<<endl;
    
    return 0;
}