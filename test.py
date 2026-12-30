import subprocess, sys, pathlib

GREEN = "\033[32m"
RED = "\033[31m"
RESET = "\033[0m"

cases = sorted(pathlib.Path("tests").glob("*.in"))
if not cases:
    sys.exit("No tests found: expected files like tests/01-prompt.in")

failed = 0
for case in cases:
    expected = case.with_suffix(".out").read_text()
    try:
        r = subprocess.run([sys.argv[1]], input=case.read_text(),
                           capture_output=True, text=True, timeout=5)
        ok = r.returncode == 0 and r.stdout == expected
        got = r.stdout
    except subprocess.TimeoutExpired:
        ok, got = False, "(timed out)"
    print(f"{GREEN}PASS{RESET}" if ok else f"{RED}FAIL{RESET}", case.name)
    if not ok:
        failed += 1
        print(f"  expected: {expected!r}\n  got:      {got!r}")

print(f"{len(cases) - failed}/{len(cases)} passed")
sys.exit(1 if failed else 0)