#include <windows.h>  // for MS Windows

#include <GL/glut.h>  // GLUT, include glu.h and gl.h



/* Handler for window-repaint event. Call back when the window first appears and

whenever the window needs to be re-painted. */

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


void display() {

glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque

glClear(GL_COLOR_BUFFER_BIT);         // Clear the color buffer (background)

quads(-1,-1,-1,-0.96,1,-1,1,-0.96,175,238,238);
quads(0.8,-0.96,0.8,-0.8,-0.8,-0.8,-0.6, -0.96, 139,0,0);

quads(-0.8,-0.8,0.8,-0.8,0.85,-0.65,-1,-0.65,220,20,60);

quads(-1,-0.65,-1,-0.5,0.2,-0.5,0.2,-0.65,25,25,112);

glBegin(GL_POLYGON);
glColor3ub(25,25,112);
glVertex2f(0.2,-0.5);
glVertex2f(0.2,-0.65);
glVertex2f(0.85,-0.65);
glVertex2f(1,-0.3);
glVertex2f(0.34,-0.3);
glEnd();

quads(-1,-0.3,-1,-0.5,0,-0.5,0,-0.3,245,245,240);

quads(0.34,-0.2,0.4,-0.2,0.4,-0.3,0.34,-0.3,245,245,240);

glBegin(GL_POLYGON);
glColor3ub(245,245,240);
glVertex2f(0,-0.2);
glVertex2f(0,-0.5);
glVertex2f(0.2,-0.5);
glVertex2f(0.34,-0.3);
glVertex2f(0.34,-0.2);
glEnd();

quads(0.7,0.05,0.75,0.05,0.75,-0.3,0.7,-0.3,0,0,0);

quads(0.66,0.02,0.7,0.02,0.7,0,0.66,0,0,0,0);

quads(-0.6,-0.1,-0.2,-0.1,-0.2,-0.3,-0.6,-0.3,220,20,60);

quads(-0.6,0.05,-0.2,0.05,-0.2,-0.1,-0.6,-0.1,250,235,215);

quads(-0.65,0.1,-0.15,0.1,-0.2,0.05,-0.6,0.05,0,0,0);

quads(-0.65,0.13,-0.65,0.1,-0.15,0.1,-0.15,0.13,178,34,34);

quads(-0.44,0.2,-0.39,0.2,-0.39,0.13,-0.44,0.13,0,0,0);

glBegin(GL_POLYGON);
glColor3ub(0,0,0);
glVertex2f(-0.48,0.36);
glVertex2f(-0.36,0.36);
glVertex2f(-0.36,0.24);
glVertex2f(-0.39,0.2);
glVertex2f(-0.44,0.2);
glVertex2f(-0.48,0.24);
glEnd();

quads(-0.47,0.34,-0.43,0.34,-0.43,0.3,-0.47,0.3,255,255,255);

quads(-0.41,0.34,-0.37,0.34,-0.37,0.3,-0.41,0.3,255,255,255);

quads(-0.41,0.28,-0.37,0.28,-0.37,0.24,-0.41,0.24,255,255,255);

quads(-0.47,0.28,-0.43,0.28,-0.43,0.24,-0.47,0.24,255,255,255);

quads(-0.55,0,-0.5,0,-0.5,-0.05,-0.55,-0.05,135,206,250);

quads(-0.46,0,-0.46,-0.05,-0.41,-0.05,-0.41,0,135,206,250);

quads(-0.38,0,-0.33,0,-0.33,-0.05,-0.38,-0.05,135,206,250);

quads(-0.3,0,-0.25,0,-0.25,-0.05,-0.3,-0.05,135,206,250);

quads(0.4,-0.35,0.45,-0.35,0.45,-0.4,0.4,-0.4,255,215,0);

quads(0.5,-0.35,0.55,-0.35,0.55,-0.4,0.5,-0.4,255,215,0);

quads(0.65,-0.35,0.7,-0.35,0.7,-0.4,0.65,-0.4,255,215,0);

quads(0.8,-0.35,0.85,-0.35,0.85,-0.4,0.8,-0.4,255,215,0);

quads(-0.95,-0.35,-0.85,-0.35,-0.85,-0.45,-0.95,-0.45,189,183,107);

quads(-0.75,-0.35,-0.65,-0.35,-0.65,-0.45,-0.75,-0.45,189,183,107);

quads(-0.55,-0.35,-0.45,-0.35,-0.45,-0.45,-0.55,-0.45,189,183,107);

quads(-0.35,-0.35,-0.25,-0.35,-0.25,-0.45,-0.35,-0.45,189,183,107);

quads(-0.15,-0.35,-0.05,-0.35,-0.05,-0.45,-0.15,-0.45,189,183,107);

quads(0.05,-0.25,0.2,-0.25,0.2,-0.3,0.05,-0.3,176,224,230);

quads(0.26,-0.25,0.32,-0.25,0.32,-0.3,0.26,-0.3,176,224,230);

quads(-0.2,-0.25,-0.04,-0.25,-0.04,-0.27,-0.2,-0.27,135,206,250);

quads(-0.2,-0.28,-0.04,-0.28,-0.04,-0.3,-0.2,-0.3,135,206,250);

quads(-0.2,-0.04,-0.1,-0.04,-0.1,-0.25,-0.2,-0.25,255,99,71);

quads(-0.16,-0.1,-0.04,-0.1,-0.04,-0.25,-0.16,-0.25,220,20,60);

quads(0,0,0.1,0,0.1,-0.2,0,-0.2,220,20,60);

quads(0.1,0,0.2,0,0.2,-0.2,0.1,-0.2,135,206,250);

glBegin(GL_LINE_LOOP);
glColor3ub(255,255,0);
glVertex2f(0.75,0);
glVertex2f(1,-0.3);
glEnd();

glBegin(GL_LINE_LOOP);
glColor3ub(255,255,0);
glVertex2f(0.75,0);
glVertex2f(0.99,-0.3);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(0,0,0);
glVertex2f(0.72,-0.62);
glVertex2f(0.71,-0.7);
glVertex2f(0.68,-0.7);
glVertex2f(0.69,-0.65);
glVertex2f(0.72,-0.62);
glEnd();

glFlush();  // Render now

}



/* Main function: GLUT runs as a console application starting at main()  */

int main(int argc, char** argv) {

glutInit(&argc, argv);                 // Initialize GLUT

glutInitWindowSize(320, 320);   // Set the window's initial width & height

glutCreateWindow("OpenGL Setup Test"); // Create a window with the given title

glutDisplayFunc(display); // Register display callback handler for window re-paint

glutMainLoop();           // Enter the event-processing loop

return 0;

}

