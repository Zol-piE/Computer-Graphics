#include <windows.h>
#include <GL/freeglut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glBegin(GL_TRIANGLES);
    glColor3f(.5,.3,.1);
    glVertex2i(-3,5);
    glVertex2i(-5,2);
    glVertex2i(-1,2);
    glEnd();
    /*
    glColor3f(.5,.3,.1);
    glBegin(GL_QUAD_STRIP);
    glVertex2i(1,5);
    glVertex2i(1,1);
    glVertex2i(2,5);
    glVertex2i(2,1);
    glColor3f(.5,.2,.7);
    glVertex2i(5,5);
    glVertex2i(5,1);
    glEnd();
    */
    glBegin(GL_TRIANGLE_STRIP);
    glVertex2f(0,0);
    glVertex2f(2,3);
    glVertex2f(3.5,0);
    glColor3f(.5,.2,.7);
    glVertex2f(4.5,0);
    glColor3f(.1,.2,.7);
    glVertex2f(5.5,5);


    glEnd();
    glFlush();
}

void init()
{
    glClearColor(0, 0, 0, 1);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-7, 7, -7, 7);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 500);

    glutCreateWindow("my Window");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
