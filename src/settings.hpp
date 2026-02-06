#pragma once
#include <SFML/Graphics.hpp>
namespace conf
{
	// Window settings
	sf::Vector2u const window_size = { 1920, 1080 };
	sf::Vector2f const window_size_f = static_cast<sf::Vector2f>(window_size);
	uint32_t const max_framerate = 144;
	float const dt = 1.f / static_cast<float>(max_framerate);

	//star settings
	uint32_t const star_count = 1000;
	float const radius = 10.f;
	float const far = 10.0f;
	float const near = 1.0f;
}