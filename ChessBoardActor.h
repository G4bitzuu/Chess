#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ChessBoardActor.generated.h"

class USceneComponent;
class UInstancedStaticMeshComponent;
class UStaticMeshComponent;
class UPrimitiveComponent;
class UStaticMesh;
class UMaterialInterface;

UCLASS()
class SAH_API AChessBoardActor : public AActor
{
	GENERATED_BODY()

public:
	AChessBoardActor();

	virtual void OnConstruction(const FTransform& Transform) override;

	UFUNCTION(BlueprintCallable, Category = "Chess")
	void BuildBoard();

	UFUNCTION(BlueprintCallable, Category = "Chess")
	void SpawnPieces();

	UFUNCTION(BlueprintCallable, Category = "Chess")
	void HandleBoardClick(UPrimitiveComponent* ClickedComponent, int32 HitItemIndex);

protected:
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chess|Components")
	USceneComponent* BoardRoot;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chess|Components")
	UInstancedStaticMeshComponent* LightSquaresISM;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chess|Components")
	UInstancedStaticMeshComponent* DarkSquaresISM;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Board")
	float TileSize = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Board")
	float TileThickness = 10.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Board")
	UStaticMesh* SquareMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Board")
	UMaterialInterface* LightSquareMaterial = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Board")
	UMaterialInterface* DarkSquareMaterial = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	FVector PieceScale = FVector(1.0f, 1.0f, 1.0f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	float PieceSelectLift = 20.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UStaticMesh* PawnMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UStaticMesh* RookMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UStaticMesh* KnightMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UStaticMesh* BishopMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UStaticMesh* QueenMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UStaticMesh* KingMesh = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UMaterialInterface* WhitePieceMaterial = nullptr;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Pieces")
	UMaterialInterface* BlackPieceMaterial = nullptr;

	// --- Game State & Timer ---
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chess|Game")
	bool bIsWhiteTurn = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chess|Game")
	float TurnDuration = 120.0f; // 2 minute

private:
	UPROPERTY(Transient)
	TArray<UStaticMeshComponent*> SpawnedPieceMeshes;

	UPROPERTY(Transient)
	UStaticMeshComponent* SelectedPiece = nullptr;

	char BoardGrid[8][8];
	FTimerHandle TurnTimerHandle;

	void ClearSpawnedPieces();
	float GetPieceBaseZ() const;
	void SelectPiece(UStaticMeshComponent* PieceToSelect);
	void DeselectCurrentPiece();
	bool IsMoveValidForPiece(char PieceCode, int32 StartRow, int32 StartCol, int32 TargetRow, int32 TargetCol) const;
	void MoveSelectedPieceToLocation(const FVector& TargetSquareRelativeLocation);
	UStaticMeshComponent* FindPieceAt(int32 Row, int32 Col) const;

	// Timer & mutare automată
	void StartTurnTimer();
	void OnTurnTimerExpired();
	void MakeRandomValidMoveForCurrentPlayer();
};