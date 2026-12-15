Write-Host "Configuring project..."
cmake -S . -B build

Write-Host "Building project..."
cmake --build build

Write-Host "Running simulation..."
.\build\Debug\sat_sim.exe

Write-Host "Results generated:"
Get-ChildItem .\results\