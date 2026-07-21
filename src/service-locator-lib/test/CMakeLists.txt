add_executable(test-service-locator-lib test-service-locator.cpp)
target_link_libraries(test-service-locator-lib gtest gmock fff service-locator-lib)
add_test(NAME test-service-locator-lib COMMAND test-service-locator-lib)
set_target_properties(test-service-locator-lib PROPERTIES FOLDER test)
