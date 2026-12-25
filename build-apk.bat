@echo off
rem Build the Peanuts Native dev APK (Frayxel): out\nxnative-android-peanuts.apk, copied to peanuts-native.apk (git-ignored)
rem Toolchain paths: set JAVA_HOME / ANDROID_HOME in the environment or in build-apk.local.bat next to this script (git-ignored)
setlocal
set "ROOT=%~dp0"
if exist "%ROOT%build-apk.local.bat" call "%ROOT%build-apk.local.bat"
if not defined ANDROID_HOME if defined ANDROID_SDK_ROOT set "ANDROID_HOME=%ANDROID_SDK_ROOT%"
if not defined ANDROID_HOME if exist "%LOCALAPPDATA%\Android\Sdk" set "ANDROID_HOME=%LOCALAPPDATA%\Android\Sdk"
if not defined JAVA_HOME if exist "%LOCALAPPDATA%\Programs\Android Studio\jbr\bin\java.exe" set "JAVA_HOME=%LOCALAPPDATA%\Programs\Android Studio\jbr"
if not defined JAVA_HOME (
  echo Set JAVA_HOME to a JDK or Android Studio's jbr in the environment or build-apk.local.bat
  exit /b 1
)
cd /d "%ROOT%android\app"
call gradlew.bat -PnxApp=peanuts -PnxPackEngine=fake apk --console=plain
if errorlevel 1 exit /b %errorlevel%
copy /y "out\nxnative-android-peanuts.apk" "%ROOT%peanuts-native.apk" >nul
if errorlevel 1 exit /b %errorlevel%
echo Built: %ROOT%peanuts-native.apk
endlocal
