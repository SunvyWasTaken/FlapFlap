//
// Created by sunvy on 20/08/2026.
//

#include "FlapFlapModule.h"

#include "FlapLayer.h"
#include "Core/Application.h"

void FlapFlapModule::Load(Sunset::Application &app)
{
    app.PushLayer<FlapLayer>();
}

void FlapFlapModule::Unload()
{
}
