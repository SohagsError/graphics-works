#include <iostream>
#include<GL/gl.h>
#include<math.h>
#include <GL/glut.h>
#include <windows.h>
void quads(float w, float x, float y, float z,float e,float f,float p,float h, float r, float g, float b)
{
    glColor3ub(r,g,b);
    glBegin(GL_QUADS);
    glVertex2f(w,x);
    glVertex2f(y,z);
    glVertex2f(e,f);
    glVertex2f(p,h);
    glEnd();
}


void circle(float radius, float xc, float yc, float r, float g, float b)
{
    glBegin(GL_POLYGON); // Draw a Red 1x1 Square centered at origin
	for(int i=0;i<200;i++)
        {
            glColor3ub(r,g,b);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float rad=radius;
            float x = rad * cos(A);
            float y = rad * sin(A);
            glVertex2f(x+xc,y+yc);
        }
	glEnd();
}
void windMill()
{
    quads(-0.026,-0.07,-0.026,-0.072,0.036,-0.072,0.036,-0.07,112,128,144);
    quads(-0.025,-0.07,-0.02,-0.06,0.03,-0.06,0.035,-0.07,47,79,79);
    quads(-0.02,-0.06,0.03,-0.06,0.02,0.045,-0.01,0.045,105,105,105);
    glBegin(GL_TRIANGLES);
        glColor3ub(255,0,0);
        glVertex2f(0.005,0.065);
        glVertex2f(-0.015,0.045);
        glVertex2f(0.025,0.045);
    glEnd();
}

void Blades()
{
    circle(0.0068920212611,0.005,0.053,255,255,0);
    glBegin(GL_LINES);
    glColor3b(1,1,1);
    glVertex2f(-0.00189, 0.053);
    glVertex2f(0.01189, 0.053);
    glEnd();
    glBegin(GL_LINES);
    glColor3b(1,1,1);
    glVertex2f(0.005, 0.04611);
    glVertex2f(0.005, 0.05989);
    glEnd();
    quads(-0.0015958,0.05499874,-0.0042,0.0562,-0.003554,0.0573996,-0.0011045876,0.05619906,139,69,19);
    quads(0.0102153314777,0.05750558,0.0127019845,0.05880376,0.013796898,0.05719788,0.01119889987,0.05601224,139,69,19);
    quads(0.00399725,0.046183,0.0055045,0.0461265,0.0055,0.044,0.004,0.044,139,69,19);
    quads(-0.002,0.044,0.012,0.044,0.012,0.01,-0.002,0.01,139,69,19);
    quads(0.0095,0.0635,0.017,0.0525,0.048,0.074,0.04,0.086,139,69,19);
    quads(-0.045,0.07,-0.037,0.084,0,0.064,-0.007,0.051,139,69,19);
}


using namespace std;
float _move = 0.0f;
float _angle1 = 0.0f;
void drawScene() {
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3d(1,0,0);
	glLoadIdentity(); //Reset the drawing perspective
	glMatrixMode(GL_MODELVIEW);
	glPushMatrix();
	glScalef(8.0f,8.0f,0.0f);
    windMill();
    glPopMatrix();

    glPushMatrix();
    glScalef(8.0f,8.0f,0.0f);
    glTranslatef(0.005,0.053,0);
	glRotatef(_angle1, 0.0f, 0.0f,1.0f);
	glTranslatef(-0.005,-0.053,0);
    Blades();
    glPopMatrix();

	glutSwapBuffers();
}
void update(int value) {
    _angle1+=2.0f;
	glutPostRedisplay(); //Notify GLUT that the display has changed

	glutTimerFunc(20, update, 0); //Notify GLUT to call update again in 25 milliseconds
}

int main(int argc, char** argv) {
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(800, 800);
	glutCreateWindow("Transformation");
	glutDisplayFunc(drawScene);
	glutTimerFunc(20, update, 0); //Add a timer
	glutMainLoop();
	return 0;
}

