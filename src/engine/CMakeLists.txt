file(RELATIVE_PATH REL_PATH "${CMAKE_SOURCE_DIR}/src" "${CMAKE_CURRENT_SOURCE_DIR}")
file(GLOB ENGINE_SOURCES "*.c")

add_library(engine_lib SHARED ${ENGINE_SOURCES})

# Include engine/ headers (public so others inherit)
target_include_directories(engine_lib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(engine_lib PRIVATE MKL::MKL)

target_compile_options(engine_lib PRIVATE -O3)

set_target_properties(engine_lib PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${REL_PATH}"
)
