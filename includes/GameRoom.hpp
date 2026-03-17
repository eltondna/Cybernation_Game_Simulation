#ifndef GAMEROOM_HPP
#define GAMEROOM_HPP
#include "include.hpp"

class GameRoom {
    private:
        /* ! Game Resource */
        GameSetting gameResource;
        /* !. GamePhrase */
        GamePhrase currentPhrase;
        /* ! Players */
        Player player[5];
        /* ! Current State */
        int currentPlayerTurn;
        int currentRound;
    public:
        GameRoom();
        ~GameRoom();
        
        int         getCurrentPlayerTurn();
        GameSetting getGameResource();
        GamePhrase  getCurrentPhrase();

        void setCurrentRound(int currentRound);
        void setCurrentPlayerTurn(int playerId);

        /* Output current gameState json */
        std::string snapshot();
};

#endif 
