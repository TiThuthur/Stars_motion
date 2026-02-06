#include <SFML/Graphics.hpp>
#include <random>
#include "events.hpp"
#include "settings.hpp"
#include "star.hpp"

// Function to create a vector of stars with random positions and colors
std::vector<Star> createStars(uint32_t count) {
	std::vector<Star> stars;
	stars.reserve(count);

	//Random number generator for star properties
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_real_distribution<float> dis(0.0f, 1.0f);

	// Generate stars with random positions, depths, and colors
	for (uint32_t i{count} ; i--;)
	{
		float x = (dis(gen) - 0.5f) * conf::window_size.x;
		float y = (dis(gen) - 0.5f) * conf::window_size.y;
		float z = dis(gen) * (conf::far - conf::near) + conf::near;

		stars.push_back({ {x,y}, z });
	}

	return stars;
}

int main() {
	// Create the main window
	auto window = sf::RenderWindow(sf::VideoMode({conf::window_size.x,conf::window_size.y}), "Stars rendering", sf::State::Fullscreen);
	// Set the framerate limit to 144 frames per second
	window.setFramerateLimit(conf::max_framerate);
	// Set the window to fullscreen mode

	//create stars vector
	std::vector<Star> stars = createStars(conf::star_count);
	
	// Start the game loop
	while (window.isOpen())
	{
		processEvents(window);

		//Rendering occurs here
		window.clear();

		// Create a circle shape to represent each star and draw them on the window
		sf::CircleShape shape(conf::radius);
		shape.setOrigin({ conf::radius, conf::radius });

		for each(auto star in stars)
		{
			float const scale = 1.0f / star.z; // Scale the star based on its depth (z)
			// Set the position of the shape to the star's position and draw it on the window
			shape.setPosition(star.position * scale + conf::window_size_f * 0.5f);
			shape.setScale({ scale, scale });
			window.draw(shape);
		}
		window.display();
	}
}