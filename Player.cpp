#include "Player.h"
#include "Monster.h"
#include "Goal.h"
#include "MapWall.h"


UPlayer::UPlayer()
{


	PlayerX = 0;
	PlayerY = 0;
}

UPlayer::~UPlayer()
{
}

void UPlayer::PlayerMove()
{
	//플레이어 이동
}

void UPlayer::CheckGoal()
{
	//Goal과 같은지
}

void UPlayer::CheckWall()
{
	//Wall과 같은지
}

void UPlayer::CheckMonster()
{
	//Monster과 같은지
}
