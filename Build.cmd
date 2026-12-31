@echo off
setlocal
python -B "%~dp0tools\build.py" --editable --out "%~dp0out\updated" %*
exit /b %errorlevel%
