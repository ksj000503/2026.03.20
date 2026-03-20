#include "Wildboar.h"
#include <iostream>

AWildboar::AWildboar()
{
}

AWildboar::~AWildboar()
{
}

void AWildboar::Move()
{
	std::cout << "AWildboar::";
	AActor::Move();
}