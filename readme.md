$env:PATH = "C:\msys64\ucrt64\bin;$env:PATH"
g++ -std=c++17 -Wall -Wextra -c point.cpp mar.cpp placa.cpp snake.cpp main.cpp abstractPainter.cpp directii.cpp gameEngine.cpp listener.cpp painter.cpp
ar rcs libpoint.a point.o
ar rcs libmar.a mar.o
ar rcs libplaca.a placa.o
ar rcs libsnake.a snake.o
g++ -std=c++17 -Wall -Wextra -o snake.exe main.o abstractPainter.o directii.o gameEngine.o listener.o painter.o -L. -lpoint -lmar -lplaca -lsnake
.\snake.exe