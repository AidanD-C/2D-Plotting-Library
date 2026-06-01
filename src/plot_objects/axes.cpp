#include <glad/gl.h>
#include "plot_objects/axes.h"
#include "primitives/axis.h"

Axes::Axes(Shader* shader): PlotObject(shader)
{
    primitives.push_back(std::make_unique<Axis>());
}