cmake_minimum_required (VERSION 3.0.2)
project (ftest VERSION 0.0.1 LANGUAGES CXX)

enable_testing()

add_executable(smoke smoke.cpp)
target_include_directories (smoke PUBLIC
    ../
)

set_target_properties(smoke
                      PROPERTIES
                      CXX_STANDARD 98
                      CXX_STANDARD_REQUIRED YES
                      CXX_EXTENSIONS NO)

target_compile_options(smoke PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>)
                    


add_test(smoke_test smoke)

add_executable(assert_failure assert_failure.cpp)
target_include_directories (assert_failure PUBLIC
    ../
)

set_target_properties(assert_failure
                      PROPERTIES
                      CXX_STANDARD 98
                      CXX_STANDARD_REQUIRED YES
                      CXX_EXTENSIONS NO)

target_compile_options(assert_failure PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>)

add_test(assert_failure_test assert_failure)

add_executable(multi_file_registration
    multi_file_a.cpp
    multi_file_b.cpp
    multi_file_main.cpp)
target_include_directories (multi_file_registration PUBLIC
    ../
)

set_target_properties(multi_file_registration
                      PROPERTIES
                      CXX_STANDARD 98
                      CXX_STANDARD_REQUIRED YES
                      CXX_EXTENSIONS NO)

target_compile_options(multi_file_registration PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>)

add_test(multi_file_registration_test multi_file_registration)
