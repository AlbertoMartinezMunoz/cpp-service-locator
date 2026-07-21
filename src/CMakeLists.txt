project(application CXX)

add_subdirectory("${PROJECT_SOURCE_DIR}/service-locator-lib")

add_executable(application application.cpp)
target_link_libraries(application service-locator-lib)
