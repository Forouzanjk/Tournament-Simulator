#ifndef TOURNAMENT_HPP
#define TOURNAMENT_HPP

class Tournament{
private:
int players;
int games;
public:
Tournament(int _players){
    players=_players;
    games=0;
}
void play(){
while(players>1){
int matches= players/2;
games+= matches;
players=matches+players%2;
}
}
int getGames(){
  return games;
}
};
#endif
