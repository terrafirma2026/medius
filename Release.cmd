@echo off
setlocal
python -B "%~dp0tools\build.py" --out "%~dp0out\stock" %*
exit /b %errorlevel%
