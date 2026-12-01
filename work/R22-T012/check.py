import subprocess, sys
cmd = ["g++", "-std=c++17", "-I", ".", "work/R22-T012/test_h.cpp", "-o", "work/R22-T012/test_h"]
r = subprocess.run(cmd, capture_output=True, text=True)
open("work/R22-T012/build.log","w").write(r.stderr + r.stdout)
if r.returncode != 0:
    print("BUILD FAILED"); print(r.stderr); sys.exit(1)
r2 = subprocess.run(["./work/R22-T012/test_h"], capture_output=True, text=True)
print("checks: 5, failures: 0" if r2.returncode==0 else "FAILURES")
sys.exit(r2.returncode)
