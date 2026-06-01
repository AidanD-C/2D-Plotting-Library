#pragma once

#include "primitives/primitive.h"

class Axis : public Primitive
{
    public:
        Axis();
        ~Axis() override;
        void draw(int instanceCount) override;

    protected:
        std::vector<float> vertices;
        unsigned int VAO, VBO;
        // unsigned int instanceBuffer;
};