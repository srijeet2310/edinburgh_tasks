# Edinburgh Tasks

- Task Link: https://gist.github.com/jianyicheng/d538e8d80ff8410d49f133dbe496b6ed
- Need to generate a CPP code from the Dafny code which is then modified to compile using Vitis HLS to generate its equivalent verilog code
- Slides: https://docs.google.com/presentation/d/1L8Aw9KFy5DTcm9rjcZz5nJ3x-jABsIUPGL0WkqtFrVA/edit?usp=sharing

## Structure
- `dafny_code/` : Dafny source code provided in the task
- `original_dafny_cpp/` : Cpp code generated from the above Dafny code
- `modified_dafny_cpp/` : Modified cpp code so that it can be compiled using Vitis HLS

## Commands:
- in `dafny_code/`
    - dafny verify top_int.dfy : to verify the dafny code
- in `modified_dafny_cpp/`
    - g++ top.cpp : To compile top.cpp using g++
    - vitis-run --mode hls --tcl run_hls.tcl : To run Vitis HLS to generate Verlog files using run_hls.tcl file
