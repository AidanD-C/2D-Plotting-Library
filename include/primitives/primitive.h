#pragma once

#include <vector>

class Primitive
{
    public:
        virtual ~Primitive();
        virtual void draw(int instance_count) = 0;

    protected:
        std::vector<float> vertices;
        unsigned int VAO, VBO;
        // unsigned int instanceBuffer;

};