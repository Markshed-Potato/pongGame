#pragma once
#include <SFML/Graphics.hpp>
#include "paddle.hpp"

class Game{
    public:
        Game();
        void run();

    private:
        void update();
        void render();
        void process();

        sf::RenderWindow m_window;
        Paddle m_playerPaddle1;
        Paddle m_playerPaddle2;  
};