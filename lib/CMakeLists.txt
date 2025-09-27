project(ReplaceEveryNthChar)

set(SOURCES replace_every_nth_char.cpp)
set(HEADERS replace_every_nth_char.hpp)
add_library(lib ${SOURCES} ${HEADERS})

target_include_directories(lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
