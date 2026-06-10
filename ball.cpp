#include "ball.hpp"
#include <SFML/Graphics.hpp>

Ball::Ball(sf::Vector2f startPos, sf::Color color){
    m_cirShape.setRadius(5.f);
    m_cirShape.setPosition(startPos);
    m_cirShape.setFillColor(color);
    m_cirSpeed = 10.f;
}