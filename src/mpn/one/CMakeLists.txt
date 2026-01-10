# Compute relative path under src/
file(RELATIVE_PATH REL_PATH "${CMAKE_SOURCE_DIR}/src" "${CMAKE_CURRENT_SOURCE_DIR}")

# Collect all C files in *this* folder only (not recursive)
file(GLOB MODULE_SOURCES "*.c")

# Use folder name as module target
get_filename_component(MODULE_NAME ${REL_PATH} NAME)

add_library(${MODULE_NAME} SHARED ${MODULE_SOURCES})

# Include this module’s headers & extra include dirs
target_include_directories(${MODULE_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# Link engine + MKL
target_link_libraries(${MODULE_NAME} PRIVATE
    engine_lib
)

target_compile_options(${MODULE_NAME} PRIVATE -O1)

set_target_properties(${MODULE_NAME} PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
	OUTPUT_NAME "calc_res"
)

