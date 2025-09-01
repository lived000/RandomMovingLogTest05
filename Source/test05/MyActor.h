// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class TEST05_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMyActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;


private:

	// 시작 좌표를 저장할 변수, 0으로 초기화 예정
	FVector2D start;

	//// 총 이벤트 횟수
	//int32 evCnt;

	//// 총 이동 거리
	//int totDist;


	// 액터를 이동하는 함수, 캐릭터를 10회 이동 예정
	void move();

	// 이동 거리를 지정하는 함수, 0 또는 1을 랜덤으로 변환할 예정
	int32_t step();

	//// 두 2D 벡터 간의 거리를 계산하는 함수
	//float distance(FVector2D first, FVector2D second);

	//// 이벤트 생성, 결과 반환
	//int32 createEvent() const;
};
