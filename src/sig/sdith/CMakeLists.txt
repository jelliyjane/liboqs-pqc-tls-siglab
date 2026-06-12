# SPDX-License-Identifier: MIT

set(SDITH_SRC_DIR "/home/jane/Desktop/pq-sig-refs/SDitH/Reference_Implementation/Hypercube_Variant/sdith_hypercube_cat1_gf256" CACHE PATH "Path to SDitH source directory")

set(SDITH_CAT1_SRCS
    ${SDITH_SRC_DIR}/gf2p32.c
    ${SDITH_SRC_DIR}/gf256.c
    ${SDITH_SRC_DIR}/hash-sha3.c
    ${SDITH_SRC_DIR}/rng.c
    ${SDITH_SRC_DIR}/treeprg.c
    ${SDITH_SRC_DIR}/sdith.c
    ${SDITH_SRC_DIR}/precomputed.c
    ${SDITH_SRC_DIR}/sign.c
    ${SDITH_SRC_DIR}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR}/sha3/opt64/KeccakP-1600-times4-on1.c)

add_library(sdith_hypercube_cat1_gf256_ref OBJECT ${SDITH_CAT1_SRCS})
add_library(sdith_hypercube_cat1_gf256_oqs OBJECT sig_sdith_hypercube_cat1_gf256.c)

foreach(target sdith_hypercube_cat1_gf256_ref sdith_hypercube_cat1_gf256_oqs)
    target_include_directories(${target} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/compat
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${SDITH_SRC_DIR}
        ${SDITH_SRC_DIR}/sha3
        ${SDITH_SRC_DIR}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE CAT_1)
    target_compile_options(${target} PRIVATE -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename.h)
endforeach()

set(SDITH_OBJS
    $<TARGET_OBJECTS:sdith_hypercube_cat1_gf256_ref>
    $<TARGET_OBJECTS:sdith_hypercube_cat1_gf256_oqs>
    PARENT_SCOPE)
