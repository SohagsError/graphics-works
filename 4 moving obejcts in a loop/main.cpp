#include<iostream>
#include <GL/gl.h>
#include <GL/glut.h>
#include <math.h>
#include <windows.h>


void Object1() {
    glBegin(GL_QUADS);
    glColor3ub(255,67,12);
    glVertex2f(0.2,0.6);
    glVertex2f(0.8,0.6);
    glVertex2f(0.8,0.2);
    glVertex2f(0.2,0.2);
    glEnd();
}

void Object2() {
    glColor3f(1.0f, 1.0f, 0.0f); // Yellow
    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++) {
        float angle = 2.0f * 3.14159f * i / 100;
        glVertex2f(0.2f * cos(angle) - 0.5f, 0.2f * sin(angle) + 0.5f);
    }
    glEnd();
}

void Object3() {
    glBegin(GL_TRIANGLES);
    glColor3f(1.0f, 1.0f, 1.0f); // Yellow
    glVertex2f(0.4,-0.4);
    glVertex2f(0.8,-0.8);
    glVertex2f(0.4,-0.8);
    glEnd();
}

void Object4() {

    glBegin(GL_QUADS);
    glColor3f(1.0f, 0.8f, 0.5f); // Yellow
    glVertex2f(-0.8,-0.2);
    glVertex2f(-0.4,-0.2);
    glVertex2f(-0.4,-0.8);
    glVertex2f(-0.9,-0.8);
    glEnd();
}

// Initialization function
void init() {
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
}

using namespace std;
float moveRight = 0.0f;
float moveLeft = 0.0f;
float moveUp = 0.0f;
float moveDown = 0.0f;

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3d(1,0,0);
    glLoadIdentity();
    glMatrixMode(GL_MODELVIEW);

    glPushMatrix();
    glTranslatef(moveRight, 0.0f, 0.0f);
    Object1();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(moveLeft, 0.0f, 0.0f);
    Object3();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.0f, moveUp, 0.0f);
    Object2();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.0f, moveDown, 0.0f);
    Object4();
    glPopMatrix();

    glutSwapBuffers();
}

void updateRight(int value)
{
    moveRight += 0.02;
    if(moveRight > 2.0)
    {
        moveRight = -2.0;
    }
glutPostRedisplay();
glutTimerFunc(20, updateRight, 0);
}

void updateLeft(int value)
{
    moveLeft -= 0.02;
    if(moveLeft < -2.0)
    {
        moveLeft = 2.0;
    }
glutPostRedisplay();
glutTimerFunc(20, updateLeft, 0);
}

void updateUp(int value)
{
    moveUp += 0.02;
    if(moveUp > 2.0)
    {
        moveUp = -2.0;
    }
glutPostRedisplay();
glutTimerFunc(20, updateUp, 0);
}

void updateDown(int value)
{
    moveDown -= 0.02;
    if(moveDown < -2.0)
    {
        moveDown = 2.0;
    }
glutPostRedisplay();
glutTimerFunc(20, updateDown, 0);
}

// Main function
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Moving Objects");

    init();
    glutDisplayFunc(display);

    // Start the timer for the transition
    glutTimerFunc(20, updateRight, 0);
    glutTimerFunc(20, updateLeft, 0);
    glutTimerFunc(20, updateUp, 0);
    glutTimerFunc(20, updateDown, 0);

    glutMainLoop();
}

