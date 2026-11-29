//Juan Byeon, Eric Dong, Ahmed Elnaggar, Nathan Hong, Jan Rebolledo Jimenez
//has GameState struct with a bunch of info
#ifndef GAME_H
#define GAME_H

#define NUM_CASES 26

//VERY important struct, holds a lot of game information.
typedef struct {

  long long prizes[NUM_CASES]; //long long is just a bigger int
  int opened[NUM_CASES];
  int playerCase;
  int currentRound;
  long long lastOffer;
} GameState;
//Struct, holds mulple variables together in GameState.



//initialize game
void initializeGame(GameState *game);

//player selecting case, return 1 if ok, 0 if not
int selectPlayerCase(GameState *game, int caseNumber);

//opens a case. returns 1 if opened, 0 if error
int openCase(GameState *game, int caseNumber);

//returns number of closed cases
int countRemaining(const GameState *game);

#endif


//ifndef, define, endif stops this file from being included twice
