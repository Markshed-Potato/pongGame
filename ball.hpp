#include <SFML/Graphics.hpp>

class Ball{
    private:
        sf::CircleShape m_cirShape;
        float m_cirSpeed;

    public:
        Ball(sf::Vector2f startPos, sf::Color color);

        void handleCollision(Ball& ball, sf::Vector2f screenSize);
        void draw(sf::RenderWindow& window);
};