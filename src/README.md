Generate report.html:
```
- source activate.sh
- cmake -B build -S . -DCPPTEST_COVERAGE=ON -DGTEST_ENABLE=ON
- cmake --build build/
- build/main
- ls -l ../cpptest-coverage/main/main.clog

- cmake -B build2 -S . -DCPPTEST_COVERAGE=ON
- cmake --build build2/
- build2/main
- ls -l ../cpptest-coverage/main/main.clog

- cmake --build build2/ --target cpptest_coverage_report
- google-chrome ../cpptest-coverage/main/reports/report.html
```
