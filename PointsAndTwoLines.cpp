#include <windows.h>
#include <GL/freeglut.h>

void displayPoints()
{
    glPointSize(5);

    glBegin(GL_POINTS);
        glColor3f(0, 0, 0);
        glVertex2f(0, 0);

        glColor3f(0, 1, 0);
        glVertex2f(-0.1, 0);

        glColor3f(0, 0, 1);
        glVertex2f(0, 0.1);

        glColor3f(1, 0, 0);
        glVertex2f(0.1, 0);
    glEnd();
}

void displayLine()
{
    glColor3f(1, 0, 0);

    glBegin(GL_LINES);
        glVertex2f(-3, 3);
        glVertex2f(3, -3);

        glVertex2f(3, 3);
        glVertex2f(-3, -3);
    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    displayPoints();
    displayLine();

    glFlush();
}

void init()
{
    glClearColor(1, 1, 1, 1);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-5, 5, -5, 5);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 500);
    glutCreateWindow("My window");

    init();

    glutDisplayFunc(display);

    glutMainLoop();
}
