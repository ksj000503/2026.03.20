#pragma once

#include "Actor.h"

class AMonster : public
	AActor
{
public:
	AMonster();
	~AMonster();

	void Drop();
	void Attack();
	void Die();

	int Gold;
};

