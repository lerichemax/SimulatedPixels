#pragma once
#include "Component.h"
#include "Shapes.h"

struct GridComponent final : public ecs::Component
{
	GridComponent();
	GridComponent(int width, int height, int pixelSize, bool draw = false);

	int Width;
	int Height;
	int PixelSize;
	bool bDraw;

	std::vector<std::unique_ptr<geo::Line>> pLines;
};