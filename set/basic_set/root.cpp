#include <GL/glut.h>

void MyDisplay()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glBegin(GL_QUADS);
    glVertex2f(-0.5, -0.5);
    glVertex2f(-0.5, 0.5);
    glVertex2f(0.5, -0.5);
    glVertex2f(0.5, 0.5);
    glEnd();
    glFlush();
}

int main(int argc , char** argv)
{
    glutInit(&argc, argv);
    glutCreateWindow("the window");
    glutDisplayFunc(MyDisplay);
    glutMainLoop();
}