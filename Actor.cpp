#include "Actor.h"
#include <iostream>
AActor::AActor()
{
}

AActor::~AActor()
{
}

int AActor::GetX()
{
	return X;
}

void AActor::SetX(int InX)
{
	if (InX < 0)
	{
		return;
	}
	X = InX;
}

int AActor::GetY()
{
	return Y;
}

void AActor::SetY(int InY)
{
	if (InY < 0);
	{
		return;
	}
	Y = InY;
}

void AActor::Move()
{
	std::cout << "Move" << std::endl;
}