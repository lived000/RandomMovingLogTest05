// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// 시작 좌표를 (0, 0)으로 초기화.
	start = FVector2D(0.0f, 0.0f);
	//evCnt = 0;
	//totDist = 0;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	
	// 액터가 스폰되면 move 함수를 호출, 이동 로직 시작.
	move();
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// 캐릭터를 이동시키고 좌표를 출력하는 함수
void AMyActor::move()
{
	// 10회 반복
	for (int32 i = 0; i < 10; ++i)
	{
		// 이동 전에 이전 위치 저장
		FVector2D PrevLocation = start;

		// step 함수를 호출. x, y 좌표의 이동 거리를 구함
		int32 stepX = step();
		int32 stepY = step();

		// 현재 좌표를 업데이트
		start.X += stepX;
		start.Y += stepY;

		// 현재 스텝과 위치 로그 출력
		UE_LOG(LogTemp, Warning, TEXT("Step %d: Current Location = (%f, %f)"), i + 1, start.X, start.Y);

		//// 이전 스텝과의 거리 계산 후 로그 추가, 총 거리 더하기
		//float StepDist = distance(PrevLocation, start);
		//UE_LOG(LogTemp, Log, TEXT("Step %d: Distance Traveled = %f"), i + 1, StepDist);
		//totDist += StepDist;

		//// 이벤트 생성 후, 총 횟수 더하기
		//int32 evResult = createEvent();
		//evCnt += evResult;

		//// 이벤트 발생 여부 로그 출력
		//if (evResult == 1)
		//{
		//	UE_LOG(LogTemp, Log, TEXT("Event Triggered (Total Event: %d)"), evCnt);

		//}
		//
		//else
		//{
		//	UE_LOG(LogTemp, Log, TEXT("Event Not Triggered"))
		//}
	}

}

// 0 또는 1을 랜덤으로 반환하는 함수
 int32_t AMyActor::step()
{
	// FMath::RandRange를 사용해 0과 1 사이의 정수 난수를 반환
	 return FMath::RandRange(0, 1);
}


 //// 10회 이동시 각 스텝마다 이전 좌표기준 이동 거리를 계산해서 출력
 //float AMyActor::distance(FVector2D first, FVector2D second)
 //{
 //    // 두 좌표 간의 거리 계산 (피타고라스 공식)
 //    float dx = second.X - first.X;
 //    float dy = second.Y - first.Y;
 //    return FMath::Sqrt(dx * dx + dy * dy);
 //}

 //// 10회 이동시 각 스텝마다, 50% 확률로 랜덤하게 이벤트 발생
 //int32 AMyActor::createEvent() const
 //{
	// // 1부터 100 사이의 난수 생성
	// int32 RandValue = FMath::RandRange(1, 100);

	// // 50 이하면 1, 아니면 0 반환
	// if (RandValue <= 50)
	// {
	//	 return 1;
	// }
	// else
	// {
	//	 return 0;
	// }

	// // 10회 이동이 끝난 후, 최종 총 거리, 총 이벤트 횟수 로그 출력
	// UE_LOG(LogTemp, Warning, TEXT("Total Distance Traveled: %f"), totDist);
	// UE_LOG(LogTemp, Warning, TEXT("Total Events Triggered: %d"), evCnt);
 //}