#include <iostream>
#include <string>
#include <cctype>
int main(){
    std::cout<<"enter the line of text";
    std::string text;
    std::getline(std::cin,text);
    int count=0;
    int letters=0;
    int digits=0;
    int space=0;
    for(char c:text){
        count++;
        if(std::isalpha(c)){
            letters++;
        }
        if(std::isdigit(c)){
            digits++;
        }
        if(c==' '){
            space++;
        }
    }
   
    std::cout<<"total"<<count<<std::endl;
    std::cout<<"total letters"<<letters<<std::endl;
    std::cout<<"total digits"<<digits<<std::endl;
    std::cout<<"total spaces"<<space<<std::endl;
    return 0;
}