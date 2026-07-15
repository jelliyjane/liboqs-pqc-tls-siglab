# SPDX-License-Identifier: MIT

set(HAWK_SRC_DIR "${CMAKE_CURRENT_LIST_DIR}/upstream/src" CACHE PATH "Path to HAWK source directory")

if(NOT EXISTS "${HAWK_SRC_DIR}/hawk_kgen.c")
    message(FATAL_ERROR "HAWK reference sources not found in ${HAWK_SRC_DIR}")
endif()

set(HAWK_SRCS
    ${HAWK_SRC_DIR}/hawk_kgen.c
    ${HAWK_SRC_DIR}/hawk_sign.c
    ${HAWK_SRC_DIR}/hawk_vrfy.c
    ${HAWK_SRC_DIR}/ng_fxp.c
    ${HAWK_SRC_DIR}/ng_hawk.c
    ${HAWK_SRC_DIR}/ng_mp31.c
    ${HAWK_SRC_DIR}/ng_ntru.c
    ${HAWK_SRC_DIR}/ng_poly.c
    ${HAWK_SRC_DIR}/ng_zint31.c
    ${HAWK_SRC_DIR}/sha3.c)

add_library(hawk_common OBJECT ${HAWK_SRCS})
add_library(hawk_512 OBJECT sig_hawk_512.c)
add_library(hawk_1024 OBJECT sig_hawk_1024.c)
target_include_directories(hawk_common PRIVATE ${HAWK_SRC_DIR})
target_include_directories(hawk_512 PRIVATE ${HAWK_SRC_DIR})
target_include_directories(hawk_1024 PRIVATE ${HAWK_SRC_DIR})
foreach(target hawk_common hawk_512 hawk_1024)
target_compile_definitions(${target} PRIVATE
    shake_init=oqs_hawk_shake_init
    shake_inject=oqs_hawk_shake_inject
    shake_flip=oqs_hawk_shake_flip
    shake_extract=oqs_hawk_shake_extract
    shake_x4_flip=oqs_hawk_shake_x4_flip
    shake_x4_extract_words=oqs_hawk_shake_x4_extract_words
    sha3_init=oqs_hawk_sha3_init
    sha3_update=oqs_hawk_sha3_update
    sha3_close=oqs_hawk_sha3_close)
endforeach()

set(HAWK_OBJS $<TARGET_OBJECTS:hawk_common> $<TARGET_OBJECTS:hawk_512> $<TARGET_OBJECTS:hawk_1024> PARENT_SCOPE)
