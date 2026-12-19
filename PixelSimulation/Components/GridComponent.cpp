#include "PCH.h"
#include "GridComponent.h"

GridComponent::GridComponent()
	:Width{},
	Height{}, 
	PixelSize{ },
	bDraw{}
{ }

GridComponent::GridComponent(int width, int height, int pixelSize, bool draw)
	:Width{ width },
	Height{ height },
	PixelSize{pixelSize},
	bDraw{draw}
{

}