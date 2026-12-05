@echo off
rem Kompilon projektin me g++ (MinGW) dhe krijon sistemi.exe
rem Perdorimi: klikoni dy here kete skedar, ose shkruani "build" ne Command Prompt.

cd /d "%~dp0"
echo Duke kompiluar...
g++ -std=c++11 -Wall -Wextra -o sistemi.exe src\main.cpp src\ndihmes.cpp src\studentet.cpp src\lendet.cpp src\kollokfiumet.cpp src\prezenca.cpp
if errorlevel 1 (
    echo.
    echo Kompilimi deshtoi. Shikoni gabimet me larte.
) else (
    echo Kompilimi u krye me sukses. Nisni programin me: sistemi.exe
)
pause
