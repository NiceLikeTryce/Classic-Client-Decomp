param(
    [string]$GameDir = "G:\G Cortana\Projects\WoW-1.14.2-Rust\game-client-v1142"
)

$ErrorActionPreference = "Stop"
$RepoRoot = Split-Path -Parent $PSScriptRoot
$SrcExe = Join-Path $GameDir "_classic_era_\WowClassic.exe"
if (-not (Test-Path $SrcExe)) {
    $AltExe = Join-Path $GameDir "WowClassic.exe"
    if (Test-Path $AltExe) { $SrcExe = $AltExe }
}
if (-not (Test-Path $SrcExe)) {
    throw "Could not find WowClassic.exe under $GameDir"
}

$OrigDir = Join-Path $RepoRoot "orig"
New-Item -ItemType Directory -Force -Path $OrigDir | Out-Null
$DstExe = Join-Path $OrigDir "WowClassic.exe"
Copy-Item $SrcExe $DstExe -Force

$Hash = (Get-FileHash $DstExe -Algorithm SHA256).Hash.ToLowerInvariant()
Write-Host "Copied WowClassic.exe to $DstExe (SHA-256: $Hash)" -ForegroundColor Green

Push-Location $RepoRoot
try {
    python tools/pe_extract.py
    python tools/progress.py
    python tools/check.py
} finally {
    Pop-Location
}
