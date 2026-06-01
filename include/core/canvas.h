#pragma once

#include <GLFW/glfw3.h>
#include <array>
#include <vector>
#include "plot_objects/plot_object.h"

class Canvas
{
    public:

        std::vector<std::unique_ptr<PlotObject>> plot_objects;
        std::array<float, 4> bkgrnd_color;

        Canvas(int width, int height, std::array<float, 4> bkgrnd_color = {0.0f, 0.0f, 0.0f, 1.0f});
        ~Canvas();
        void add_object(std::unique_ptr<PlotObject> plot_object);
        void show();

    private:
    
        int width, height;
        GLFWwindow* window;
        
        void render();
};