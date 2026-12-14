#include <GL/gl.h>
#include <GL/glut.h>
#include <math.h>
#include <windows.h>
// Global variables to handle scene transitions
bool isScene2 = false; // Start with night scene
float timeOfDay = 0.0f; // Simulates time of day (0.0f to 1.0f)
bool isScene3 = false;
bool isScene4 = false;

// Function to render the night scene
void Scene1() {
    // Clear the screen and set the background to dark blue (night sky)
    glClearColor(0.0f, 0.0f, 0.2f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);
    glColor3ub(255,67,12);
    glVertex2f(0.2,0.6);
    glVertex2f(0.8,0.6);
    glVertex2f(0.8,0.2);
    glVertex2f(0.2,0.2);
    glEnd();

    glFlush(); // Render the night scene
}

// Function to render the day scene
void Scene2() {
    // Clear the screen and set the background to light blue (day sky)
    glClearColor(0.0f, 0.0f, 0.2f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    // Draw a sun (yellow circle)
    glColor3f(1.0f, 1.0f, 0.0f); // Yellow
    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++) {
        float angle = 2.0f * 3.14159f * i / 100;
        glVertex2f(0.2f * cos(angle) - 0.5f, 0.2f * sin(angle) + 0.5f);
    }
    glEnd();



    glFlush(); // Render the day scene
}

void Scene3() {
    glClearColor(0.0f, 0.0f, 0.2f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_TRIANGLES);
    glColor3f(1.0f, 1.0f, 3.0f); // Yellow
    glVertex2f(0.4,-0.4);
    glVertex2f(0.8,-0.8);
    glVertex2f(0.4,-0.8);
    glEnd();
    glFlush(); // Render the day scene
}

void Scene4() {
    glClearColor(0.0f, 0.0f, 0.2f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);
    glColor3f(1.0f, 0.8f, 0.5f); // Yellow
    glVertex2f(-0.8,-0.2);
    glVertex2f(-0.4,-0.2);
    glVertex2f(-0.4,-0.8);
    glVertex2f(-0.9,-0.8);
    glEnd();
    glFlush(); // Render the day scene
}

// Timer callback to transition from night to day
void timer(int value) {
    // Simulate the passage of time
    timeOfDay += 0.01f;
    if (timeOfDay >= 1.0f) {
        isScene2 = true; // Change to day after "sunrise"
    }
    if (timeOfDay >= 2.0f)
    {
        isScene3 = true;
    }
    if (timeOfDay >= 3.0f)
    {
        isScene4 = true;
    }

    // Redraw the scene based on the time of day
    if (isScene4) {
        Scene4();
    }
    else if(isScene3){
        Scene3();
    }
    else if(isScene2)
    {
        Scene2();
    }
    else{
        Scene1();
    }

    // Keep updating every 100 ms
    glutTimerFunc(20, timer, 0);
}

// Initialization function
void init() {
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
}

// Main display function
void display() {
    if (isScene4) {
        Scene4();
    }
    else if(isScene3){
        Scene3();
    }
    else if(isScene2)
    {
        Scene2();
    }
    else{
        Scene1();
    }
}

// Main function
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Sunrise Simulation");

    init();
    glutDisplayFunc(display);

    // Start the timer for the transition
    glutTimerFunc(20, timer, 0);

    glutMainLoop();
}
