#pragma once
#include "Component.h"

enum class PixelType{
	Liquid
};

struct PixelComponent final : public ecs::Component
{
	PixelType Type;
};
