#include <iostream>
#include<GL/gl.h>
#include <GL/glut.h>

void box(float r, float g, float b, float a, float c, float d, float e, float w, float x, float y, float z)
{
glBegin(GL_QUADS);
glColor3d(r,g,b);
glVertex2f(a, c);
glVertex2f(d, e);
glVertex2f(w, x);
glVertex2f(y, z);
glEnd();
}

using namespace std;
float _move = 0.0f;
void drawScene() {
glClear(GL_COLOR_BUFFER_BIT);
//glColor3d(1,0,0);
glLoadIdentity(); //Reset the drawing perspective
glMatrixMode(GL_MODELVIEW);
glPushMatrix();
glTranslatef(_move, 0.0f, 0.0f);
box(1,0,0,-0.2,0.4,0.2,0.4,0.2,0.2,-0.2,0.2);
glPopMatrix();

glPushMatrix();
glTranslatef(-_move, 0.0f, 0.0f);
box(1,1,0,-0.2,0,0.2,0,0.2,-0.2,-0.2,-0.2);
glPopMatrix();
glutSwapBuffers();
}

void update(int value) {
 _move += .02;
if(_move > 1.3)
{
_move = -1.0;
}
glutPostRedisplay();
glutTimerFunc(20, update, 0);
}
int main(int argc, char** argv) {
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
glutInitWindowSize(800, 800);
glutCreateWindow("Transformation");
glutDisplayFunc(drawScene);
gluOrtho2D(-2,2,-2,2);
glutTimerFunc(20, update, 0); //Add a timer
glutMainLoop();
return 0;
}
