#pragma once
#include "System.h"

struct GridComponent;
class GridSystem final : public ecs::System
{
protected:
	virtual void Start() override;
	virtual void Update() override;

private:
	GridComponent const* m_pCachedGrid;
};