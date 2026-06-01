#pragma once

#include <vector>
#include <memory>
#include "primitives/primitive.h"
#include "core/shader.h"

class PlotObject
{
    public:
        virtual ~PlotObject();
        void draw();

    protected:
        Shader* shader;
        std::vector<std::unique_ptr<Primitive>> primitives;

        PlotObject(Shader* shader);

};