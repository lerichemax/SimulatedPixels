#include "PCH.h"

#include "NapoleonEngine.h"

#include "PixelsScene.h"

int main()
{
	NapoleonEngine engine = NapoleonEngine{ 900,600, "Pixels Simulation" };

	SceneManager::Get().AddScene(new PixelsScene());
	SceneManager::Get().LoadScene("PixelScene");

	engine.Run();

	return -1;
}