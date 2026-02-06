#pragma once
#include <SFML/System/Vector2.hpp>

// Structure to represent a star with position, depth (z), and color
struct Star {
	sf::Vector2f position;
	float z = 1.0f;
	sf::Color color;
};