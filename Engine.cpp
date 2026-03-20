#include "Engine.h"
#include "World.h"

UEngine::UEngine()
{
	Init();
}

UEngine::~UEngine()
{
	Term();
}

void UEngine::Init()
{
	World = new UWorld();
	bIsRunning = true;
}
void UEngine::Term()
{
	delete World;
	World = nullptr;
}
void UEngine::Run()
{
	// Game Loop
	while (bIsRunning)
	{
		Input();
		Tick();
		Reder();
	}
}
void UEngine::Input()
{

}
void UEngine::Tick()
{

}
void UEngine::Reder()
{

}