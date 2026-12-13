set(OOP_LESSONS
    01_classes_and_objects
    02_encapsulation
    03_constructors
    04_inheritance
    05_polymorphism
    06_composition
)

foreach(lesson IN LISTS OOP_LESSONS)
    add_executable(${lesson} ${lesson}.cpp)
    target_compile_features(${lesson} PRIVATE cxx_std_17)
    if(MSVC)
        target_compile_options(${lesson} PRIVATE /W4)
    else()
        target_compile_options(${lesson} PRIVATE -Wall -Wextra -pedantic)
    endif()
endforeach()
