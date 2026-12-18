
add_executable(EmulatorTests
    CPUTests.cpp
    MemoryTests.cpp
    ../src/CPU.cpp
    ../src/Memory.cpp
    ../src/LoadStore.cpp
)

target_include_directories(EmulatorTests PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

target_link_libraries(EmulatorTests PRIVATE
    GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(EmulatorTests)
