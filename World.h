#pragma once

class APlayer;
class AMonster;
class AGoal;
class AMapWall;
class AMapFloor;

class UWorld
{
public:
	UWorld();
	~UWorld();
	APlayer* Players;
	AMonster* Monsters;
	AGoal* Goals;
	AMapWall* Walls;
	AMapFloor* Floors;



	void CreateMap();

	void Move();
	void lender();
	
	void Process();
};

