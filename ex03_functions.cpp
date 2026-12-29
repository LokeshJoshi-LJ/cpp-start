#include<iostream>
#include<vector>
double getAverage(const std::vector<int>& scores){
    int c=0;
    for (int i:scores){
        c=c+i;
    }
    return (1.0 *c)/scores.size();
    
}
int getHighest(const std::vector<int>& scores){
    int highest=0;
    for (int i:scores){
        if(i>highest){

            highest=i;
        }
    }
    return highest;

}
int countPassed(const std::vector<int>& scores,int Passmark){
    int pass=0;
    for(int i:scores){
        if(i>=Passmark){
            pass++;
        }
    }
    return pass;
}

int main(){
    std::vector<int> scores;
    int n;
    std::cout<<"enter the no. of scores you want to enter";
    std::cin>>n;
    if(n<=0){
        std::cout<<"output terminated : invalid input";
        return 0;
    }
    int s;
    std::cout<<"enter the scores";
    for(int i=0;i<n;i++){
        std::cin>>s;
        scores.push_back(s);
    }
    std::cout<<"enter the passing marks";
    int p;
    std::cin>>p;
    std::cout<<"average"<<getAverage(scores)<<std::endl;
    std::cout<<"highest"<<getHighest(scores)<<std::endl;
    std::cout<<"passing students"<<countPassed(scores,p)<<std::endl;
    return 0;
}