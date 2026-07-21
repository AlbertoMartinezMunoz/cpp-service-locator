project(service-locator-lib CXX)

set(SOURCES
    ${PROJECT_SOURCE_DIR}/src/service-locator.cpp)

add_library(service-locator-lib ${SOURCES})
set_target_properties(service-locator-lib PROPERTIES LINKER_LANGUAGE CXX)
target_include_directories(service-locator-lib PUBLIC ${PROJECT_SOURCE_DIR}/include)

if(UTEST)
    add_subdirectory("test")
endif()
