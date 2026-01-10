# Compute relative path under src/
file(RELATIVE_PATH REL_PATH "${CMAKE_SOURCE_DIR}/src" "${CMAKE_CURRENT_SOURCE_DIR}")

add_library(plascc_calc_res SHARED calc_res_1csf.c)
add_library(plcalc_res SHARED ground_calc_res_1csf.c)

# Link engine
target_link_libraries(plascc_calc_res PRIVATE
    engine_lib
)
target_link_libraries(plcalc_res PRIVATE
    engine_lib
)
target_compile_options(plascc_calc_res PRIVATE -O1)
target_compile_options(plcalc_res PRIVATE -O1)
# Set the library output directory
set_target_properties(plascc_calc_res PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
	OUTPUT_NAME "ascc_calc_res"
)
set_target_properties(plcalc_res PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
	OUTPUT_NAME "calc_res"
)
