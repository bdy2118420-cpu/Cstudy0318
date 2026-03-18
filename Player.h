#pragma once
#include "Actor.h"

class APlayer : public AActor
{
public:
	APlayer();
	~APlayer();

	void PlayerMove();
	void CheckGoal();
	void CheckWall();
	void CheckMonster();

};

