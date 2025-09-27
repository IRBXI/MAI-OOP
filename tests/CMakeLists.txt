project(ReplaceEveryNthCharTests)

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.0
  TLS_VERIFY false
)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(unit unit.cpp)
target_link_libraries(unit lib gtest_main)

# add_test(NAME ReplaceEveryNthCharTests COMMAND ${CMAKE_PROJECT_NAME}_tests)
