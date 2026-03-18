#pragma once

class UPlayer;
class UMonster;
class UGoal;
class UMapWall;
class UMapFloor;

class UWorld
{
public:
	UWorld();
	~UWorld();
	UPlayer* Players;
	UMonster* Monsters;
	UGoal* Goals;
	UMapWall* Walls;
	UMapFloor* Floors;



	void CreateMap();

	void Move();
	void lender();
	
	void Process();
};

