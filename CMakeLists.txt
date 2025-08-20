cmake_minimum_required(VERSION 3.10)
project(ExpressionParserExample)

# Add your executable and sources
add_executable(main main.cpp calculator.cpp ui.cpp)

# If expression_parser is a system-wide library, set these accordingly:
include_directories(/usr/local/include)
target_link_libraries(main /usr/local/lib/libexpression_parser.so)
set_target_properties(main PROPERTIES BUILD_RPATH "/usr/local/lib")

# If expression_parser is header-only or in the project, adjust include path as needed.

