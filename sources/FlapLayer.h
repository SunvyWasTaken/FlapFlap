//
// Created by sunvy on 20/08/2026.
//

#pragma once
#include "Core/Layer.h"


class FlapLayer : public Sunset::Layer
{
public:
    void Init() override;

    void OnUpdate(float dt) override;

    void OnDraw() override;
};
