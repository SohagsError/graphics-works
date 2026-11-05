#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include <math.h>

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
void circle(float radius, float xc, float yc, float r, float g, float b)
{
    glBegin(GL_POLYGON);// Draw a Red 1x1 Square centered at origin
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


void display() {

glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque

glClear(GL_COLOR_BUFFER_BIT);         // Clear the color buffer (background)

quads(1,0.7,1,-0.5,-1,-0.5,-1,0.7,135,206,235);

circle(0.0484622212795,-0.792,0.504,255,255,255);
circle(0.0498481378207,-0.73,0.545,255,255,255);
circle(0.06977105417,-0.7,0.46,255,255,255);
circle(0.0742485101638,-0.586,0.456,255,255,255);
circle(0.0377780777184,-0.495,0.455,255,255,255);
circle(0.044839247555,-0.425,0.46,255,255,255);
circle(0.0511577726309,-0.486,0.522,255,255,255);
circle(0.1016357008428,-0.593,0.565,255,255,255);

circle(0.037685180945,0.32,0.36,255,255,255);
circle(0.034588410651,0.28,0.31,255,255,255);
circle(0.05432,0.36,0.3,255,255,255);
circle(0.050512,0.45,0.29,255,255,255);
circle(0.067216,0.54,0.3,255,255,255);
circle(0.037822,0.61,0.345,255,255,255);
circle(0.044212,0.54,0.38,255,255,255);
circle(0.085812,0.43,0.4,255,255,255);

circle(0.030568,-0.84,0.14,255,255,255);
circle(0.034966,-0.79,0.16,255,255,255);
circle(0.060059,-0.76,0.1,255,255,255);
circle(0.05,-0.66,0.12,255,255,255);
circle(0.02655,-0.62,0.14,255,255,255);
circle(0.065784,-0.7,0.18,255,255,255);

glBegin(GL_POLYGON);
glColor3ub(124,252,0);
glVertex2f(-1,-0.5);
glVertex2f(-0.9,-0.4);
glVertex2f(-0.6,-0.28);
glVertex2f(-0.54,-0.24);
glVertex2f(-0.48,-0.2);
glVertex2f(-0.32,-0.06);
glVertex2f(-0.25,-0.02);
glVertex2f(-0.16,0.02);
glVertex2f(-0.1,0.04);
glVertex2f(-0.02,0.06);
glVertex2f(0.05,0.06);
glVertex2f(0.1,0.055);
glVertex2f(0.17,0.045);
glVertex2f(0.242,0.024);
glVertex2f(0.38,-0.045);
glVertex2f(0.48,-0.12);
glVertex2f(0.64,-0.24);
glVertex2f(0.76,-0.32);
glVertex2f(0.92,-0.38);
glVertex2f(1,-0.4);
glVertex2f(1,-0.5);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(173,255,47);
glVertex2f(0.628,-0.231);
glVertex2f(0.68,-0.2);
glVertex2f(0.73,-0.18);
glVertex2f(0.77,-0.17);
glVertex2f(0.83,-0.16);
glVertex2f(0.92,-0.16);
glVertex2f(0.96,-0.164);
glVertex2f(1,-0.17);
glVertex2f(1,-0.4);
glVertex2f(0.92,-0.38);
glVertex2f(0.76,-0.32);
glVertex2f(0.64,-0.24);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(127,255,0);
glVertex2f(0.33,-0.02);
glVertex2f(0.34,0);
glVertex2f(0.38,0.04);
glVertex2f(0.42,0.05);
glVertex2f(0.5,0.035);
glVertex2f(0.54,0.01);
glVertex2f(0.57,-0.02);
glVertex2f(0.6,-0.06);
glVertex2f(0.64,-0.11);
glVertex2f(0.67,-0.15);
glVertex2f(0.71,-0.188);
glVertex2f(0.68,-0.2);
glVertex2f(0.628,-0.231);
glVertex2f(0.48,-0.1);
glVertex2f(0.38,-0.045);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(173,255,47);
glVertex2f(-1,-0.12);
glVertex2f(-0.9,-0.16);
glVertex2f(-0.73,-0.24);
glVertex2f(-0.65,-0.27);
glVertex2f(-0.6,-0.28);
glVertex2f(-0.9,-0.4);
glVertex2f(-1,-0.5);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(127,255,0);
glVertex2f(-0.9,-0.16);
glVertex2f(-0.8,-0.05);
glVertex2f(-0.74,0);
glVertex2f(-0.68,0.06);
glVertex2f(-0.645,0.09);
glVertex2f(-0.615,0.11);
glVertex2f(-0.58,0.122);
glVertex2f(-0.55,0.125);
glVertex2f(-0.52,0.125);
glVertex2f(-0.48,0.12);
glVertex2f(-0.44,0.105);
glVertex2f(-0.4,0.08);
glVertex2f(-0.36,0.045);
glVertex2f(-0.325,0.005);
glVertex2f(-0.292,-0.044);
glVertex2f(-0.32,-0.06);
glVertex2f(-0.48,-0.2);
glVertex2f(-0.54,-0.24);
glVertex2f(-0.6,-0.28);
glVertex2f(-0.65,-0.27);
glVertex2f(-0.73,-0.24);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.9,-0.5);
glVertex2f(-0.906,-0.356);
glVertex2f(-0.907929,-0.309704);
glVertex2f(-0.91,-0.26);
glVertex2f(-0.92,-0.25);
glVertex2f(-0.94,-0.25);
glVertex2f(-0.95,-0.27);
glVertex2f(-0.96,-0.28);
glVertex2f(-0.965,-0.305);
glVertex2f(-0.96,-0.31);
glVertex2f(-0.96,-0.38);
glVertex2f(-0.97,-0.42);
glVertex2f(-1,-0.46);
glVertex2f(-1,-0.5);
glEnd();

quads(-1,-0.28,-1,-0.305,-0.965,-0.305,-0.96,-0.28,139,69,19);

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.907929,-0.309704);
glVertex2f(-0.895,-0.315);
glVertex2f(-0.895,-0.345);
glVertex2f(-0.906,-0.356);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.895,-0.315);
glVertex2f(-0.88,-0.316);
glVertex2f(-0.88,-0.34);
glVertex2f(-0.895,-0.345);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.88,-0.316);
glVertex2f(-0.85,-0.31);
glVertex2f(-0.82,-0.3);
glVertex2f(-0.82,-0.32);
glVertex2f(-0.86,-0.335);
glVertex2f(-0.88,-0.34);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.82,-0.3);
glVertex2f(-0.8,-0.28);
glVertex2f(-0.79,-0.3);
glVertex2f(-0.82,-0.32);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.8,-0.28);
glVertex2f(-0.786,-0.264);
glVertex2f(-0.77,-0.27);
glVertex2f(-0.79,-0.3);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(139,69,19);
glVertex2f(-0.786,-0.264);
glVertex2f(-0.78,-0.25);
glVertex2f(-0.77,-0.25);
glVertex2f(-0.77,-0.27);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(34,139,34);
glVertex2f(-1,-0.27);
glVertex2f(-0.97,-0.26);
glVertex2f(-0.95,-0.25);
glVertex2f(-0.93,-0.25);
glVertex2f(-0.916,-0.25);
glVertex2f(-0.904,-0.24);
glVertex2f(-0.892,-0.236);
glVertex2f(-0.84,-0.24);
glVertex2f(-0.808,-0.242);
glVertex2f(-0.78,-0.25);
glVertex2f(-0.77,-0.25);
glVertex2f(-0.74,-0.245);
glVertex2f(-0.68,-0.24);
glVertex2f(-0.62,-0.22);
glVertex2f(-0.58,-0.18);
glVertex2f(-0.56,-0.16);
glVertex2f(-0.56,-0.14);
glVertex2f(-0.575,-0.105);
glVertex2f(-0.595,-0.075);
glVertex2f(-0.62,-0.05);
glVertex2f(-0.66,-0.03);
glVertex2f(-0.7,-0.02);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(34,139,34);
glVertex2f(-1,-0.27);
glVertex2f(-0.7,-0.02);
glVertex2f(-0.72,-0.006);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(34,139,34);
glVertex2f(-1,-0.27);
glVertex2f(-0.72,-0.006);
glVertex2f(-0.73,0.01);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(34,139,34);
glVertex2f(-1,-0.27);
glVertex2f(-0.73,0.01);
glVertex2f(-0.77,0.06);
glVertex2f(-0.8,0.09);
glVertex2f(-0.825,0.105);
glVertex2f(-0.845,0.115);
glVertex2f(-0.88,0.126);
glVertex2f(-0.91,0.13);
glVertex2f(-0.932,0.132);
glVertex2f(-0.96,0.131);
glVertex2f(-0.977,0.129);
glVertex2f(-0.99,0.125);
glVertex2f(-1,0.12);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(34,139,34);
glVertex2f(-1,0.21);
glVertex2f(-0.96,0.235);
glVertex2f(-0.935,0.255);
glVertex2f(-0.914,0.28);
glVertex2f(-0.897,0.309);
glVertex2f(-0.885,0.34);
glVertex2f(-0.88,0.38);
glVertex2f(-0.88,0.42);
glVertex2f(-0.89,0.46);
glVertex2f(-0.895,0.48);
glVertex2f(-0.905,0.51);
glVertex2f(-0.92,0.54);
glVertex2f(-0.94,0.575);
glVertex2f(-0.955,0.6);
glVertex2f(-0.975,0.625);
glVertex2f(-1,0.65);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(160,82,45);
glVertex2f(-0.1,0.04);
glVertex2f(-0.1,0.08);
glVertex2f(-0.098,0.1);
glVertex2f(-0.07,0.09);
glVertex2f(-0.065,0.07);
glVertex2f(-0.06,0.05);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(160,82,45);
glVertex2f(-0.098,0.1);
glVertex2f(-0.07,0.09);
glVertex2f(-0.07,0.13);
glVertex2f(-0.09,0.145);
glVertex2f(-0.095,0.115);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(160,82,45);
glVertex2f(-0.07,0.13);
glVertex2f(-0.09,0.145);
glVertex2f(-0.08,0.15);
glVertex2f(-0.07,0.15);
glVertex2f(-0.06,0.14);
glVertex2f(-0.06,0.13);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(160,82,45);
glVertex2f(-0.08,0.15);
glVertex2f(-0.07,0.15);
glVertex2f(-0.065,0.165);
glVertex2f(-0.08,0.17);
glVertex2f(-0.08,0.16);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(124,252,0);
glVertex2f(-0.08,0.16);
glVertex2f(-0.02,0.16);
glVertex2f(0.02,0.17);
glVertex2f(0.04,0.18);
glVertex2f(0.05,0.2);
glVertex2f(0.06,0.22);
glVertex2f(0.06,0.24);
glVertex2f(0.04,0.26);
glVertex2f(0,0.28);
glVertex2f(-0.14,0.3);
glVertex2f(-0.18,0.285);
glVertex2f(-0.2,0.275);
glVertex2f(-0.214,0.264);
glVertex2f(-0.224,0.25);
glVertex2f(-0.23,0.24);
glVertex2f(-0.23,0.22);
glVertex2f(-0.22,0.2);
glVertex2f(-0.19,0.175);
glVertex2f(-0.155,0.16);
glVertex2f(-0.14,0.156);
glVertex2f(-0.12,0.155);
glEnd();

glBegin(GL_POLYGON);
glColor3ub(124,252,0);
glVertex2f(0,0.28);
glVertex2f(-0.14,0.3);
glVertex2f(-0.1,0.34);
glVertex2f(-0.06,0.34);
glVertex2f(-0.02,0.32);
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
