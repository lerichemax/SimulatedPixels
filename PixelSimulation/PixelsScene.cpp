#include "PCH.h"
#include "PixelsScene.h"
#include "Shapes.h"

#include "RendererComponent.h"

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
	for (int i{}; i < 1000; ++i) {
		std::shared_ptr<GameObject> pPixelObject = CreateGameObject();

		pPixelObject->AddComponent<RendererComponent>();
		pPixelObject->GetComponent<RendererComponent>()->SetShape(std::make_unique<geo::Rectangle>(glm::vec2{ 0,0 }, 4, 4, Color{ 0,0,255 }, true));
	}


	AddSystem<PixelSystem>();

}