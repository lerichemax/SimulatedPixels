#include "PCH.h"
#include "GridSystem.h"

#include "Renderer.h"

#include "../Components/GridComponent.h"


void GridSystem::Start()
{
	auto view = m_pRegistry->GetView<GridComponent>();

	for (Entity entity : view) // should be only one
	{
		m_pCachedGrid = m_pRegistry->GetComponent<GridComponent>(entity);
		break;
	}
}

void GridSystem::Update()
{
	if (!m_pCachedGrid->bDraw)
	{
		return;
	}

	for (auto& pLine : m_pCachedGrid->pLines)
	{
		RendererLocator::Get()->RenderShape(*pLine, {0,0});
	}
}