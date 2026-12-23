# Run in PowerShell, from this folder. Needs GCC (see the compiler setup).
# The quotes around -Wl,... are required: PowerShell treats bare commas as array separators.
gcc -shared -o MyDLL.dll MyDLL.c "-Wl,--out-implib,libMyDLL.a"
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

gcc MyApp.c -L. -lMyDLL -o MyApp.exe
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

.\MyApp.exe
