Generate report.html:
```
- source activate.sh
- cmake -B build -S . -DCPPTEST_COVERAGE=ON -DGTEST_ENABLE=ON
- cmake --build build/
- build/main
- cmake --build build/ --target cpptest_coverage_report
```
