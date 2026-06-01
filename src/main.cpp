const char* VERTEX_SHADER_PATH = "shaders/vertex_shader.txt";
const char* FRAGMENT_SHADER_PATH = "shaders/fragment_shader.txt";
#include "core/shader.h"
#include "core/canvas.h"
#include "plot_objects/axes.h"

int main()
{   
    Shader basic_shader(VERTEX_SHADER_PATH, FRAGMENT_SHADER_PATH);

    Canvas can(10,10);

    can.add_object(std::make_unique<Axes>(&basic_shader));

    can.show();

    return 0;
}