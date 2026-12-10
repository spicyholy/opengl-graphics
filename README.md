# computer-graphics
Practice Space for computer-graphics lecture OpenGL

## Windows에서 실습하기

Visual Studio의 **C++를 사용한 데스크톱 개발** 워크로드, Windows SDK, C++ CMake 도구, Git을 사용합니다. 첫 빌드에서는 Git으로 freeglut 3.6.0을 받아 정적으로 링크합니다.

프로젝트 폴더에서 PowerShell을 열고 다음 명령을 실행하세요.

```powershell
.\build.cmd
.\build\Debug\rute.exe
```

검은 창 가운데 흰색 사각형이 보이면 정상입니다. 창을 닫은 뒤 [basic/rute.cpp](basic/rute.cpp)의 `MyDisplay`에서 색상이나 꼭짓점 좌표를 바꾸고, 같은 두 명령으로 결과를 확인하세요.
