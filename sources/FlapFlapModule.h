//
// Created by sunvy on 20/08/2026.
//

#pragma once

#include "Core/GameModule.h"

class FlapFlapModule : public Sunset::IGameModule
{
public:
    void Load(Sunset::Application &app) override;
    void Unload() override;
};

CREATE_MODULE(FlapFlapModule);
