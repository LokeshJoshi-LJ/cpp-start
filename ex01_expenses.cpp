#include <iostream>
#include <vector>
int main(){
    std::cout<<"How many expenses"<<std::endl;
    int n;
    int e;
    int i;
    std::cin>>n;
    std::vector<int> expenses;
    for (i=0;i<n;i++){
        std::cout<<"enter the expense"<<std::endl;
        std::cin>>e;
        expenses.push_back(e);
    }
    int total=0;
    int highest=0;
    int count=0;
    for (i=0;i<n;i++){
        total=total+expenses[i];
        if(expenses[i]>highest){
            highest=expenses[i];
        }
        if(expenses[i]>100){
            count++;
        }
    }
    std::cout<<"total = "<<total << std::endl;
    std::cout<<"highest = "<<highest<<std::endl;
    std::cout<<"over 100 = "<<count<<std::endl;
    return 0;
}