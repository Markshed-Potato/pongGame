#include "paddle.hpp"
#include <SFML/Graphics.hpp>

Paddle::Paddle(sf::Vector2f startPos,sf::Color color, int playerNumber){
    m_recShape.setSize(sf::Vector2f(150, 20));
    m_recShape.setPosition(startPos);
    m_recShape.setFillColor(color);
    m_recSpeed = 8.0f;
    m_playerNumber = playerNumber;
}

void Paddle::update(){
    if(m_playerNumber == 1){
        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right) && m_recShape.getPosition().x < 450){
            sf::Vector2f movement(m_recSpeed, 0);
            m_recShape.move(movement);
        }if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left) && m_recShape.getPosition().x  > 0){
            sf::Vector2f movement(-m_recSpeed, 0);
            m_recShape.move(movement);
        }
    }if(m_playerNumber == 2){
        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A) && m_recShape.getPosition().x > 0){
            sf::Vector2f movement(-m_recSpeed, 0);
            m_recShape.move(movement);
        }if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D) && m_recShape.getPosition().x  < 450){
            sf::Vector2f movement(m_recSpeed, 0);
            m_recShape.move(movement);
        }
    }
}
void Paddle::draw(sf::RenderWindow& window){
    window.draw(m_recShape);
}