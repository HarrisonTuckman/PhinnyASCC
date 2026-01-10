# Add the engine directory FIRST so engine_lib builds before others
add_subdirectory(engine)

add_subdirectory(ascc)
add_subdirectory(plascc)
add_subdirectory(jacobian)
add_subdirectory(mpn)
add_subdirectory(nestedascc)
