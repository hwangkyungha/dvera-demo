@echo off
for %%I in ("%LCT_GCC_ROOT%\bin\gcc.exe") do for %%J in ("%LCT_GCC_ROOT%\bin\g++.exe") do (
  if /I "%%~dpI"=="%%~dpJ" (
    set "PATH=%%~dpI;%PATH%"
  ) else (
    set "PATH=%%~dpI;%%~dpJ;%PATH%"
  )
)
