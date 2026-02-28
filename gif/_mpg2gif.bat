@echo off

set FFMPEG=D:\ProgramFilesSub\ffmpeg\ffmpeg_v5.4\ffmpeg.exe

cd /d %~dp0

:loop
if "%~1" == "" goto end

@ram %FFMPEG% -i "%~1" -filter_complex "[0:v] fps=10,scale=640:-1,split [a][b];[a] palettegen [p];[b][p] paletteuse" "%~dpn1.gif"
%FFMPEG% -i "%~1" -r 10 -vf scale=640:-1 -f gif "%~dpn1.gif"

shift
goto loop
:end
