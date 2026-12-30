#include <vector>
#include <string>
#include <iostream>

struct expenses
{
    std::string category;
    double amount;

};
int main(){
    int n;
    std::cout<<"enter the no. of times";
    std::cin>>n;
    if(n<=0){
        std::cout<<"error , wrong input ";
        return 1;
    }
    std::vector<expenses> all;
    int a=0;
    int highest=0;
    for (int i=0;i<n;i++){

        std::cout<<"enter the category and amount ";
        expenses e;
        std::cin>>e.category>>e.amount;
        all.push_back(e);
        a=a+e.amount;
        if(e.amount>highest){
            highest=e.amount;
        }

    }
    for (const auto& a:all){
        std::cout<<"cateory = "<<a.category<<" amount = "<<a.amount<<std::endl;
    }
    std::cout<<"total amount spent :"<<a<<std::endl;
    std::cout<<"highest amount spent in single purchase :"<<highest<<std::endl;
    return 0;
}
