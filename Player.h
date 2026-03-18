#pragma once


class UPlayer
{
public:
	UPlayer();
	~UPlayer();


	int PlayerX;
	int PlayerY;

	void PlayerMove();
	void CheckGoal();
	void CheckWall();
	void CheckMonster();

};

