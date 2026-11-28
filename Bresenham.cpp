#include<iostream>
#include<windows.h>
#include<GL/freeglut.h>
using namespace std;


float x1,y1,x2,y2,x,y,p,dx,dy;

void display()
{

    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(1,0,0);
    glBegin(GL_LINES);
    glVertex2i(-10,0);
    glVertex2i(10,0);
    glVertex2i(0,-10);
    glVertex2i(0,10);
    glEnd();
    glColor3f(0,1,0);
    dx = x2-x1;
    dy = y2-y1;
    p = 2*dy - dx;
    x = x1;
    y = y1;
    glPointSize(2);
    glBegin(GL_POINTS);
    glVertex2f(x,y);
    while(x < x2)
    {
        x++;
        if(p<0)
        {
            p += (2*dy);
        }
        else
        {
            p += (2*dy - 2*dx);
            y++;
        }
    glVertex2f(x,y);
    }
    glEnd();
    glFlush();
}
void init()
{
    glClearColor(0,0,0,1);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-10,10,-10,10);
}
int main(int argc,char** argv)
{
    cin>>x1>>y1>>x2>>y2;
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800,500);
    glutCreateWindow("window");
    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}
