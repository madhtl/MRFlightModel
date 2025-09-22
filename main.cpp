#include <iostream>
#include "Aircraft.h"
#include <GLFW/glfw3.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>

int main() {
    Aircraft plane(1000.0, {0, 0, 0}, {5, 0, 0}, {0, 0, 0});

    // initialize GLFW
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW\n";
        return -1;
    }

    GLFWwindow* window = glfwCreateWindow(800, 600, "Flight Simulator", nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window\n";
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glEnable(GL_DEPTH_TEST);

    double lastFrameTime = glfwGetTime();

    while (!glfwWindowShouldClose(window)) {
        //delta time
        double currentFrame = glfwGetTime();
        double dt = currentFrame - lastFrameTime;
        lastFrameTime = currentFrame;

        Vec3 forces = plane.computeForces();
        plane.applyForce(forces);
        plane.update(dt);

        glm::vec3 planePosGLM(plane.position.x, plane.position.y, plane.position.z);
        glm::vec3 cameraPos = glm::vec3(0.0f, 5.0f, 20.0f); // static camera
        glm::vec3 cameraTarget = glm::vec3(0.0f, 0.0f, 0.0f); // look at origin


        glm::mat4 projection = glm::perspective(glm::radians(45.0f), 800.0f/600.0f, 0.1f, 1000.0f);
        glm::mat4 view = glm::lookAt(cameraPos, cameraTarget, glm::vec3(0,1,0));

        // loading matrices into OpenGL
        glMatrixMode(GL_PROJECTION);
        glLoadMatrixf(glm::value_ptr(projection));

        glMatrixMode(GL_MODELVIEW);
        glLoadMatrixf(glm::value_ptr(view));


        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        // cube to visualize
        glPushMatrix();
        glTranslatef(plane.position.x, plane.position.y, plane.position.z);
        glBegin(GL_QUADS);
        // front face
        glVertex3f(-0.5f, -0.5f,  0.5f);
        glVertex3f( 0.5f, -0.5f,  0.5f);
        glVertex3f( 0.5f,  0.5f,  0.5f);
        glVertex3f(-0.5f,  0.5f,  0.5f);
        // back face
        glVertex3f(-0.5f, -0.5f, -0.5f);
        glVertex3f( 0.5f, -0.5f, -0.5f);
        glVertex3f( 0.5f,  0.5f, -0.5f);
        glVertex3f(-0.5f,  0.5f, -0.5f);
        // left face
        glVertex3f(-0.5f, -0.5f, -0.5f);
        glVertex3f(-0.5f, -0.5f,  0.5f);
        glVertex3f(-0.5f,  0.5f,  0.5f);
        glVertex3f(-0.5f,  0.5f, -0.5f);
        // right face
        glVertex3f(0.5f, -0.5f, -0.5f);
        glVertex3f(0.5f, -0.5f,  0.5f);
        glVertex3f(0.5f,  0.5f,  0.5f);
        glVertex3f(0.5f,  0.5f, -0.5f);
        // top face
        glVertex3f(-0.5f, 0.5f, -0.5f);
        glVertex3f(-0.5f, 0.5f,  0.5f);
        glVertex3f( 0.5f, 0.5f,  0.5f);
        glVertex3f( 0.5f, 0.5f, -0.5f);
        // bottom face
        glVertex3f(-0.5f, -0.5f, -0.5f);
        glVertex3f(-0.5f, -0.5f,  0.5f);
        glVertex3f( 0.5f, -0.5f,  0.5f);
        glVertex3f( 0.5f, -0.5f, -0.5f);
        glEnd();
        glPopMatrix();

        // swap buffers
        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
