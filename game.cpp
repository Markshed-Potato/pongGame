#include "game.hpp"
#include <SFML/Graphics.hpp>

Game::Game():
    m_window(sf::VideoMode({600, 1000}), "PONG GAME"),
    m_playerPaddle1(sf::Vector2f(225,980), sf::Color::Cyan, 1),
    m_playerPaddle2(sf::Vector2f(225, 0), sf::Color::Red, 2){
        m_window.setFramerateLimit(60);
    }

    void Game::run(){
        while(m_window.isOpen()){
            update();
            process();
            render();
        }
    }

    void Game::update(){
        m_playerPaddle1.update();
        m_playerPaddle2.update();
    }

    void Game::process(){
        while(const std::optional event = m_window.pollEvent()){
            if(event->is<sf::Event::Closed>()){
                m_window.close();
            }
        }
    }
    void Game::render(){
        m_window.clear(sf::Color::Black);

        m_playerPaddle1.draw(m_window);
        m_playerPaddle2.draw(m_window);
        m_window.display();
    }
