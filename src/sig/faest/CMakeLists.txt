# SPDX-License-Identifier: MIT

find_path(FAEST_INCLUDE_DIR faest_128s.h REQUIRED)
find_library(FAEST_LIBRARY faest REQUIRED)

add_library(faest_128s OBJECT sig_faest_128s.c)
target_include_directories(faest_128s PRIVATE ${FAEST_INCLUDE_DIR})
add_library(faest_128f OBJECT sig_faest_128f.c)
target_include_directories(faest_128f PRIVATE ${FAEST_INCLUDE_DIR})
add_library(faest_192s OBJECT sig_faest_192s.c)
target_include_directories(faest_192s PRIVATE ${FAEST_INCLUDE_DIR})
add_library(faest_192f OBJECT sig_faest_192f.c)
target_include_directories(faest_192f PRIVATE ${FAEST_INCLUDE_DIR})
add_library(faest_256s OBJECT sig_faest_256s.c)
target_include_directories(faest_256s PRIVATE ${FAEST_INCLUDE_DIR})
add_library(faest_256f OBJECT sig_faest_256f.c)
target_include_directories(faest_256f PRIVATE ${FAEST_INCLUDE_DIR})

set(FAEST_OBJS
    $<TARGET_OBJECTS:faest_128s>
    $<TARGET_OBJECTS:faest_128f>
    $<TARGET_OBJECTS:faest_192s>
    $<TARGET_OBJECTS:faest_192f>
    $<TARGET_OBJECTS:faest_256s>
    $<TARGET_OBJECTS:faest_256f>
    PARENT_SCOPE)
set(FAEST_LIBRARY ${FAEST_LIBRARY} PARENT_SCOPE)
