#include "World.h"
#include "Player.h"
#include "Monster.h"
#include "Goal.h"
#include "MapWall.h"
#include "MapFloor.h"

UWorld::UWorld()
{
	Players = new UPlayer;
	Monsters = new UMonster;
	Goals = new UGoal;
	Walls = new UMapWall;
	Floors = new UMapFloor;
	//플레이어, 몬스터 , 목적지 좌표 설정

	//맵 생성


}

UWorld::~UWorld()
{
	delete Walls;
	Walls = nullptr;
	delete Monsters;
	Monsters = nullptr;
	delete Goals;
	Goals = nullptr;
	delete Floors;
	Monsters = nullptr;
	delete Players;
	Goals = nullptr;

}



void UWorld::CreateMap()
{
	//맵 생성
}

void UWorld::Move()
{
	//플레이어와 몬스터 이동

	Players->PlayerMove();
	Monsters->MonsterMove();
}

void UWorld::lender()
{

	//현재 월드 상태 출력
}

void UWorld::Process()
{
	CreateMap();

	//조작과 화면 출력을 반복하다가. 플레이어가 목적지에 도달했거나 몬스터와 충돌시 종료
	Move();
	lender();
}
