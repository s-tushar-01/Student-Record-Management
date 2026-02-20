cmake_minimum_required(VERSION 3.10)
project(StudentRecordSystem)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(student_app
    src/models/Student.cpp
    src/models/Admin.cpp
    src/utils/Validator.cpp
    src/utils/Logger.cpp
    src/database/DatabaseHandler.cpp
    src/services/StudentService.cpp
    main.cpp
)

target_link_libraries(student_app pq)
