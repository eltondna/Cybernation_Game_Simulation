#ifndef PLAYER_HPP
#define PLAYER_HPP


class Player {
    private:
        int playerId;
        
    public:
        Player(int id){this->playerId = id;};
        ~Player(){};
        int getPlayerId(){return this->playerId;};

};

#endif
