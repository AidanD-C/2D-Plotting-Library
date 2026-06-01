#pragma once

#include "plot_objects/plot_object.h"
#include "core/shader.h"
#include <vector>

class Axes : public PlotObject
{
    public:
        Axes(Shader* shader);
};