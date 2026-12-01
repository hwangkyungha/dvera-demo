# Windows에서 DVERA 데모 처음 실행하기

이 설정은 `src/control.c`가 있는 control 데모 프로젝트와 MinGW GCC 9.5.0 32비트용입니다. 공유받은 `.lct` 폴더를 `src`와 나란히 둡니다. 기존 `.lct`에 작업 내용이 있으면 먼저 별도로 보관하세요. DVERA가 설치되고 `lct` 명령을 사용할 수 있는 Windows PowerShell에서 프로젝트 루트로 이동합니다. CI 실행에는 DVERA 라이선스가 필요합니다.

## 1. 환경을 먼저 검사합니다

```powershell
$request = Join-Path $env:TEMP 'dvera-demo-inspect.json'
$root = (Resolve-Path .\.lct).Path
[IO.File]::WriteAllText($request, (@{ dvera_root = $root } | ConvertTo-Json))
lct exec toolchain inspect-environment --request $request
```

새 체크아웃에서는 첫 검사가 `.lct\workspace\path-vars.json`을 만들고 `environment_values_missing`과 종료 코드 1을 반환합니다. `details.variables`에 `LCT_GCC_ROOT`만 표시되면 2단계로 진행하세요. 다른 오류가 있으면 응답의 `message`와 `details`를 확인하세요.

## 2. 이 PC의 GCC 설치 경로를 입력합니다

```powershell
notepad .\.lct\workspace\path-vars.json
```

빈 `LCT_GCC_ROOT` 값에 이 PC의 실제 절대 경로를 입력하고 저장합니다. 지정한 폴더 바로 아래에 `bin/gcc.exe`와 `bin/g++.exe`가 있어야 합니다. 아래는 예시이므로 계정 이름과 설치 위치를 바꾸세요.

```json
{
  "LCT_GCC_ROOT": "C:/Users/계정명/AppData/Local/Suresoft/DVERA/compiler/gcc/9.5.0/32bit"
}
```

## 3. 같은 창에서 다시 검사하고 CI를 실행합니다

```powershell
lct exec toolchain inspect-environment --request $request
```

`status`가 `success`이고 `results.ready`가 `true`이면 다음을 실행합니다.

```powershell
lct ci run
```

CI는 로컬의 이전 분석·테스트 결과를 정리한 뒤 분석과 테스트를 실행합니다.

## 다시 실습하거나 다른 사람에게 공유할 때

같은 PC에서 첫 검사부터 반복하려면 `.lct\workspace\path-vars.json`에서 `LCT_GCC_ROOT` 값만 빈 문자열(`""`)로 바꾸고 1단계를 다시 실행하세요. 다른 사람에게 전달할 때는 `.lct\workspace`를 공유 대상에서 제외하세요. 이 폴더에는 PC별 경로와 실행 결과가 들어 있으며, 첫 검사에서 다시 만들어집니다.
