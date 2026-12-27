open_project -reset maximum
set_top Maximum
add_files top.cpp
open_solution -reset solution -flow_target vivado
set_part {xc7z020clg400-1}
create_clock -period 10
csynth_design
exit