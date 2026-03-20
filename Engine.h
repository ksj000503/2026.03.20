#pragma once
class UWorld;


class UEngine
{
public:
	UEngine();
	~UEngine();

	// 최소 기능
	void Init();
	void Run();
	void Term();
	void Input();
	void Tick();
	void Reder();

	UWorld* World;

	bool bIsRunning;
};

