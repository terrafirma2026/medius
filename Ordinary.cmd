@echo off
setlocal
python -B "%~dp0tools\build.py" --ordinary --out "%~dp0out\ordinary" %*
exit /b %errorlevel%
