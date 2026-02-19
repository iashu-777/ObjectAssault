// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
 
void  MyTestFunction() {
	UE_LOG(LogTemp, Display, TEXT("This is the text function"));

}
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Display, TEXT("Hello this is moving platform 2"));
	UE_LOG(LogTemp, Display, TEXT("Hello this is moving platform 4"));

	int NumberOfApples = 10;
	float WeightOfApple = 200.4f;
	UE_LOG(LogTemp, Display,TEXT("NumberOfApples and Weight of an apple: %d %.1f"),NumberOfApples,WeightOfApple);


	FString MyName = "Ashish Kumar Gupta";
	UE_LOG(LogTemp, Display, TEXT("My name is %s"), *MyName);
	
	
	//Structs

	FVector TestVector = FVector(11.2f, 3.4f, 7.6f);
	TestVector.X = 1110.0f;
	TestVector.Y = -610.0f;
	TestVector.Z = 440.0f;


	MyTestFunction();

	StartLocation = GetActorLocation();

}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	MovePlatform(DeltaTime);
	RotatePlatform(DeltaTime);
	



}
void AMovingPlatform::MovePlatform(float DeltaTime)
{
	

	DistanceMoved=	GetDistanceMoved();
	if (DistanceMoved>=MoveDistance) {
		FVector MoveDirection = PlatformVelocity.GetSafeNormal();// get safenormal gives only dirrection
		FVector NewStartLocation = StartLocation + MoveDirection * MoveDistance;
		SetActorLocation(NewStartLocation);
		StartLocation = NewStartLocation;
		PlatformVelocity = -PlatformVelocity;
		//StartLocation = CurrentLocation; //this line gives overshooting problem
	}
	else {
		FVector CurrentLocation = GetActorLocation();
		CurrentLocation += (PlatformVelocity * DeltaTime);
		SetActorLocation(CurrentLocation);
	}
	

}
//void AMovingPlatform::RotatePlatform(float DeltaTime)
//{
//	FRotator CurrentAngle = GetActorRotation();
//	CurrentAngle += (PlatformVelocity2 * DeltaTime);
//	SetActorRotation(CurrentAngle);
//
//}
void AMovingPlatform::RotatePlatform(float DeltaTime)
{
	FQuat DeltaRotation = FQuat(PlatformVelocity2 * DeltaTime);
	AddActorLocalRotation(DeltaRotation, false);
}

float AMovingPlatform::GetDistanceMoved()
{
	return FVector::Dist(StartLocation, GetActorLocation());
}
