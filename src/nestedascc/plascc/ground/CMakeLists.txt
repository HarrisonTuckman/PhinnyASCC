# Compute relative path under src/
file(RELATIVE_PATH REL_PATH "${CMAKE_SOURCE_DIR}/src" "${CMAKE_CURRENT_SOURCE_DIR}")

# Collect all C files in *this* folder only (not recursive)
file(GLOB MODULE_SOURCES "*.c")

add_library(nestedplasccground SHARED ${MODULE_SOURCES})

# Include this module’s headers & extra include dirs
target_include_directories(nestedplasccground PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# Link engine + MKL
target_link_libraries(nestedplasccground PRIVATE
    engine_lib
)

target_compile_options(nestedplasccground PRIVATE -O1)

set_target_properties(nestedplasccground PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
	OUTPUT_NAME "runner"
)

