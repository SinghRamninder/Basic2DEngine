#pragma once

#include <SDL3/SDL.h>
#include <vector>
#include <random>
#include "Player.h"
#include "Projectile.h"
#include "Enemy.h"

class Game
{
public:

    ~Game();

    bool Initialize();

    void Run();

private:
    void ProcessInput();

    void Update();

    void Render();

	bool checkCollision(const SDL_FRect& a, const SDL_FRect& b) const;

    void RenderUI();

    void UpdateEnemySpawning();

    void Restart();

private:
	int screenWidth = 1920;
	int screenHeight = 1080;

    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;

    bool running = false;
	bool gameOver = false;

    Uint64 lastFrame = 0;

    float deltaTime = 0.0f;

    Player player{100.0f, 100.0f};

	std::vector<Projectile> projectiles;
    std::vector<Enemy> enemies;

	std::mt19937 randomGenerator{ std::random_device{}() };

	float enemySpawnTimer = 0.0f;
	float enemySpawnInterval = 2.0f;
	float enemySpawnIntervalDecreaseRate = 0.2f;

	SDL_FRect healthBarBackground{ 1700.0f, 20.0f, 200.0f, 20.0f };
	SDL_FRect healthBar{ 1700.0f, 20.0f, 200.0f, 20.0f };

	int score = 0;
};