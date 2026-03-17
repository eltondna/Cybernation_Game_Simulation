#include "GameRoom.hpp"

std::string GameRoom::snapshot()
{
    nlohmann::json logArray = nlohmann::json::array();
    nlohmann::json jStruct;

    jStruct["game_state"] = {

        {"currentPhrase",     this->currentPhrase},
        {"currentRound",      this->currentRound},
        {"currentPlayerTurn", this->getCurrentPlayerTurn()},
        {"maxRound",          this->getGameResource().getRound()},
        {"tokenInBag",        80 - this->gameResource.getPool().getPoolSize()},

        {"cyberLevel",      this->getGameResource().getParameter().getCybernationLevel()},
        {"humanRelation",   this->getGameResource().getParameter().getHumanRelation()},
        {"environment",     this->getGameResource().getParameter().getEnvironment()},
        {"technology",      this->getGameResource().getParameter().getTechnology()},
        {"cohesion",        this->getGameResource().getParameter().getCohesion()},

    };
    jStruct["tokens"]  = {
        {"wilds",  this->gameResource.getPool().getTurnWildToken()},
        {"wastes", this->gameResource.getPool().getLoseCohToken()},
        {"devA",   this->gameResource.getPool().getTurnWasteToken()},
        {"devB",   this->gameResource.getPool().getSolveDisruptToken()}
    };
    
    for (auto e : this->getGameResource().getstkVector()){
        jStruct["board"]["stack"].push_back({
            {"id", e.getPosition()}, 
            {"type", e.toString()}
        });
    }
} 