
#include <SFML/Graphics.hpp>

class Paddle{
    private:
        sf::RectangleShape m_recShape;
        float m_recSpeed;
        int m_playerNumber;

    public:
        Paddle(sf::Vector2f startPos, sf::Color color, int playerNumber);
    
        void update();
        void draw(sf::RenderWindow& window);
};