cmake_minimum_required(VERSION 3.20)
project(advent_of_code_2026)

set(CMAKE_CXX_STANDARD 20)

file(GLOB PART_FILES "day*/part*.cpp")

foreach(FILE_PATH ${PART_FILES})
    get_filename_component(DIR_PATH ${FILE_PATH} DIRECTORY)
    get_filename_component(DIR_NAME ${DIR_PATH} NAME)
    get_filename_component(FILE_NAME ${FILE_PATH} NAME_WE)

    set(TARGET_NAME "${DIR_NAME}_${FILE_NAME}")
    add_executable(${TARGET_NAME} ${FILE_PATH})
endforeach()