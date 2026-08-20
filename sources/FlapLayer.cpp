//
// Created by sunvy on 20/08/2026.
//

#include "FlapLayer.h"

#include "GameFramework/Components/SpriteRenderComponent.h"
#include "GameFramework/Components/TransformComponent.h"
#include "GameFramework/World/Entity.h"
#include "GameFramework/World/World.h"

void FlapLayer::Init()
{
    Layer::Init();

    auto entity = GetWorld()->CreateEntity("Bird");
    entity.AddComponent<Sunset::TransformComponent>();
    entity.AddComponent<Sunset::SpriteRenderComponent>();
}

void FlapLayer::OnUpdate(float dt)
{
    Layer::OnUpdate(dt);


}

void FlapLayer::OnDraw()
{
    Layer::OnDraw();


}
