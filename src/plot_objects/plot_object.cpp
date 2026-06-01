#include "plot_objects/plot_object.h"

PlotObject::PlotObject(Shader* shader) : shader(shader) {}

void PlotObject::draw()
{
    shader->activate();

    for (auto& primitive : primitives)
    {
        primitive->draw(1);
    }
}