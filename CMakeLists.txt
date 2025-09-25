cmake_minimum_required(VERSION 3.20)
project(StartingClasses)

set(CMAKE_CXX_STANDARD 17)

Include(FetchContent)

FetchContent_Declare(
        Catch2

        GIT_REPOSITORY https://github.com/catchorg/Catch2.git
        GIT_TAG        v3.0.1 # or a later release
)

FetchContent_MakeAvailable(Catch2)

if(NOT "${CMAKE_CXX_COMPILER_ID}" STREQUAL "MSVC")
    #check the compiler being used, if its not Microsoft Visual C then include files

    file(GLOB_RECURSE file_list "catch_string_manip.hpp" "catch_test_case_info.hpp" "catch_xmlwriter.cpp")
    # find files that are known to be missing include statement

    foreach(file ${file_list}) #iterate through said files

        file(READ ${file} file_contents) #open file

        string(FIND "${file_contents}" "#include <cstdint>" file_has_include) # check if file has include

        if(${file_has_include} EQUAL -1) # if file does not have include

            string(CONCAT new_file_contents "#include <cstdint>\n" "${file_contents}")
            #append file contents to the include

            file(WRITE ${file} "${new_file_contents}") # write to file with new contents
        endif()
    endforeach()
endif()


add_executable(RectDriver
        RectDriver.cpp
        Rect.cpp
        Rect.h
        Coin.cpp
        Coin.h
)

add_executable( RectTest
        tests/RectTest.cpp
        Rect.cpp
        Rect.h
)

add_executable( SongDriver
        SongDriver.cpp
        Song.h
        Song.cpp
)

add_executable( SongTest
        tests/SongTest.cpp
        Song.cpp
        Song.h
)

add_executable( RoadDriver
        RoadDriver.cpp
        Road.h
        Road.cpp
)

add_executable( RoadTest
        tests/RoadTest.cpp
        Road.cpp
        Road.h
)

add_executable( CoinDriver
        CoinDriver.cpp
        Coin.h
        Coin.cpp
)

add_executable( CoinTest
        tests/CoinTest.cpp
        Coin.h
        Coin.cpp
)

#add_executable( CoinTestExperimental
#        tests/CoinTestExperimental.cpp
#        Coin.h
#        Coin.cpp
#)

add_executable( CoinGame
        CoinGame.cpp
        Coin.h
        Coin.cpp
)

add_executable( KnightDriver
        KnightDriver.cpp
        Knight.h
        Knight.cpp
)

add_executable( KnightTest
        tests/KnightTest.cpp
        Knight.h
        Knight.cpp
)

target_link_libraries(RectTest PRIVATE Catch2::Catch2WithMain)
target_link_libraries(RoadTest PRIVATE Catch2::Catch2WithMain)
target_link_libraries(CoinTest PRIVATE Catch2::Catch2WithMain)
#target_link_libraries(CoinTestExperimental PRIVATE Catch2::Catch2WithMain)
target_link_libraries(SongTest PRIVATE Catch2::Catch2WithMain)
target_link_libraries(KnightTest PRIVATE Catch2::Catch2WithMain)