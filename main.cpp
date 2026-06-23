#include<iostream>
#include"Tournament.hpp"
int main(){
Tournament bundesliga(20);
    bundesliga.play();
    std::cout<<bundesliga.getGames()<<std::endl;

return 0;
}
