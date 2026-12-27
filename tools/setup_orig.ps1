param(
    [string]$GameDir = ""
)

$ErrorActionPreference = "Stop"
$RepoRoot = Split-Path -Parent $PSScriptRoot
$InfoPath = Join-Path $RepoRoot "config\binary_info.json"
$ExpectedSha256 = if (Test-Path $InfoPath) { (Get-Content $InfoPath -Raw | ConvertFrom-Json).sha256.ToLowerInvariant() } else { "" }

if (-not $GameDir) {
    $GameDir = Read-Host "Enter the path to your local v1.14.2 Classic client folder (containing WowClassic.exe)"
}
if (-not $GameDir -or -not (Test-Path $GameDir)) {
    throw "Folder not found: $GameDir"
}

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
if ($Hash -eq $ExpectedSha256) {
    Write-Host "Verified exact v1.14.2 client copied to $DstExe" -ForegroundColor Green
} else {
    Write-Warning "Copied $DstExe, but SHA-256 ($Hash) does not match expected v1.14.2 ($ExpectedSha256). Addresses may not align."
}

Push-Location $RepoRoot
try {
    python tools/doctor.py
} finally {
    Pop-Location
}
