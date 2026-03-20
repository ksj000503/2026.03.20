#include <iostream>
#include "Engine.h"
#include "Player.h"
#include "Monster.h"
#include "Wildboar.h"
#include "Goblin.h"
#include "Slime.h"
#include <vector>

using namespace std;

int main()
{
	// [][][] -> [][][][]
	// 복사
	// [][][] 삭제
	// STL Container
	// TArray<AActor*>
	vector<AActor*> Actors;


	Actors.push_back(new ASlime());
	Actors.push_back(new AWildboar());
	Actors.push_back(new AGoblin());
	Actors.push_back(new APlayer());


	// 모든 액터 이동
	for (int i = 0; i < Actors.size(); i++)
	{
		Actors[i]->Move();
	}

	for (const auto& Actor : Actors)
	{
		Actor->Move();
	}

	for (auto& Actor : Actors)
	{
		delete Actor;
	}
	Actors.clear();

	// OOP 최종단계



	return 0;
}

