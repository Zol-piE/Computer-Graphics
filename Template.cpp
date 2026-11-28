#include<windows.h>
#include<GL/freeglut.h>
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    //drawing code
    glFlush();
}
void init()
{
    glClearColor(0,0,0,1);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1,1,-1,1);
}
int main(int argc,char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800,500);
    glutCreateWindow("My window");
    glutDisplayFunc(display);

    glutMainLoop();
}
