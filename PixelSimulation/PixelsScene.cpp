#include "PCH.h"
#include "PixelsScene.h"
#include "NapoleonEngine.h"
#include "Shapes.h"

#include "RendererComponent.h"
#include "Components/GridComponent.h"
#include "Systems/GridSystem.h"

#include "Systems/PixelSystem.h"

PixelsScene::PixelsScene()
	:Scene("PixelScene")
{
}

PixelsScene::~PixelsScene()
{

}

void PixelsScene::Initialize()
{
	//for (int i{}; i < 1000; ++i) {
	//	std::shared_ptr<GameObject> pPixelObject = CreateGameObject();

	//	pPixelObject->AddComponent<RendererComponent>();
	//	pPixelObject->GetComponent<RendererComponent>()->SetShape(std::make_unique<geo::Rectangle>(glm::vec2{ 0,0 }, 4, 4, Color{ 0,0,255 }, true));
	//}


	//AddSystem<PixelSystem>();

	int windowWidth = NapoleonEngine::GetEngine()->GetWindowWidth();
	int windowHeight = NapoleonEngine::GetEngine()->GetWindowHeight();

	std::shared_ptr<GameObject> pGridObject = CreateGameObject();
	GridComponent *const pGridComp = pGridObject->AddComponent<GridComponent>();
	pGridComp->Width = 225;
	pGridComp->Height = 150;
	pGridComp->PixelSize = 4;
	pGridComp->bDraw = true;

	glm::vec2 lineStart{4,0}; //screen space
	glm::vec2 lineEnd{4, windowHeight}; //screen space

	for (int i{}; i < pGridComp->Width; ++i)
	{
		pGridComp->pLines.push_back(std::make_unique<geo::Line>(lineStart, lineEnd, geo::Color{ 255,255,255 }));
		lineStart.x += pGridComp->PixelSize;
		lineEnd.x += pGridComp->PixelSize;
	}

	lineStart = { 0,4 };
	lineEnd = { windowWidth, 4 };
	for (int i{}; i < pGridComp->Height; ++i)
	{
		pGridComp->pLines.push_back(std::make_unique<geo::Line>(lineStart, lineEnd, geo::Color{ 255,255,255 }));
		lineStart.y += pGridComp->PixelSize;
		lineEnd.y += pGridComp->PixelSize;
	}

	AddSystem<GridSystem>();
}