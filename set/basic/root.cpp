#include <GL/glut.h>

void MyDisplay()                      //그리기 콜백 : 화면 그릴 때마다 호출
{
    glClear(GL_COLOR_BUFFER_BIT);    //배경색으로 지우기
    glColor3f(1.0, 1.0, 1.0);        //현재색 = 흰색
    glBegin(GL_POLYGON);             //도형 시작
        glVertex3f(-0.5 , -0.5, 0.0);
        glVertex3f( 0.5, -0.5, 0.0);
        glVertex3f( 0.5, 0.5, 0.0);
        glVertex3f( -0.5, 0.5, 0.0);
    glEnd();                         //도형끝
    glFlush();                       //실제로 화면에 내보내기 
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);                          //GLUT 초기화(OS와 세션 연결)
    glutInitDisplayMode(GLUT_RGB);                  //디스플레이모드
    glutInitWindowSize(600, 600);                   //창크기(폭,높이)
    glutInitWindowPosition(0,0);                    //창위치(모니터좌상단 기준)
    glutCreateWindow("OpenGL Practice");            //창 생성 = 제목 표시줄 문자열

    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);           //GL 초기 상태 : 배경색
    glMatrixMode(GL_PROJECTION);                    //투영 행렬 선택
    glLoadIdentity();                               //단위행렬로 초기화
    glOrtho(-1.0, 1.0, -1.0, 1.0, -1.0,1.0);         //보이는 공간(관측 볼륨) 지정

    glutDisplayFunc(MyDisplay);                     
    glutMainLoop();
    return 0;
}
