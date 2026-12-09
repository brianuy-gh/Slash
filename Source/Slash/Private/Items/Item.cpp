// Fill out your copyright notice in the Description page of Project Settings.


#include "Items/Item.h"

AItem::AItem()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AItem::BeginPlay()
{
	Super::BeginPlay();

	// Unreal recommends to alway use the TEXT macro for strings 
	UE_LOG(LogTemp, Warning, TEXT("BeginPlay Called!"));
	
}

void AItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

