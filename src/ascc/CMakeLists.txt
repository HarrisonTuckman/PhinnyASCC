# Compute relative path under src/
file(RELATIVE_PATH REL_PATH "${CMAKE_SOURCE_DIR}/src" "${CMAKE_CURRENT_SOURCE_DIR}")

add_library(ascc_calc_res SHARED calc_res_1csf.c)
add_library(calc_res SHARED ground_calc_res_1csf.c)

# Link engine
target_link_libraries(ascc_calc_res PRIVATE
    engine_lib
)
target_link_libraries(calc_res PRIVATE
    engine_lib
)

target_compile_options(ascc_calc_res PRIVATE -O1)
target_compile_options(calc_res PRIVATE -O1)

# Set the library output directory
set_target_properties(ascc_calc_res PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
)
set_target_properties(calc_res PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
)
