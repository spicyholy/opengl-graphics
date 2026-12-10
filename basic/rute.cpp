#include <GL/glut.h>

void MyDisplay()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
        glVertex3f(-0.5 , -0.5, 0.0);
        glVertex3f( 0.5, -0.5, 0.0);
        glVertex3f( 0.5, 0.5, 0.0);
        glVertex3f( -0.5, 0.5, 0.0);
    glEnd();
    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("OpenGL Practice");
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glutDisplayFunc(MyDisplay);
    glutMainLoop();
    return 0;
}
