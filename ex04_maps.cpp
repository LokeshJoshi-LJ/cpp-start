#include <iostream>
#include <unordered_map>
#include <string>
int main(){
    std::cout<<"enter the number of elements you want to enter ";
    int n;
    std::cin>>n;
    if(n<=0){
        std::cout<<"error , invalid input"<<std::endl;
        return 1;
    }
    std::unordered_map<std::string,int>counts;
    std::cout<<"enter the elements"<<std::endl;
    for (int i=0;i<n;i++){
        std::string s;
        std::cin>>s;
        counts[s]++;
    }
    int h_c=0;
    std::string hc;
    for (const auto& [word,count]:counts){
        std::cout<<word<<"::"<<count<<"\n";
        if(h_c<count){
            h_c=count;
            hc=word;
        }
    }
    std::cout<<"the highest count element is :"<<hc<<"and count"<<h_c;
    return 0;
}