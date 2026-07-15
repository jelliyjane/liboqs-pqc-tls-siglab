# SPDX-License-Identifier: MIT

set(SDITH_REFERENCE_ROOT "${CMAKE_CURRENT_LIST_DIR}/upstream/Reference_Implementation" CACHE PATH "Path to SDitH reference implementation root")

if(NOT EXISTS "${SDITH_REFERENCE_ROOT}/Hypercube_Variant/sdith_hypercube_cat1_gf256/gf2p32.c")
    message(FATAL_ERROR "SDitH reference sources not found in ${SDITH_REFERENCE_ROOT}")
endif()

set(SDITH_OBJS)

set(SDITH_SRC_DIR_sdith_hypercube_cat1_gf256 ${SDITH_REFERENCE_ROOT}/Hypercube_Variant/sdith_hypercube_cat1_gf256)
set(SDITH_SRCS_sdith_hypercube_cat1_gf256
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/gf2p32.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/gf256.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/hash-sha3.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/rng.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/treeprg.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sdith.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/precomputed.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sign.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/opt64/KeccakP-1600-times4-on1.c
)
add_library(sdith_hypercube_cat1_gf256_ref OBJECT ${SDITH_SRCS_sdith_hypercube_cat1_gf256})
add_library(sdith_hypercube_cat1_gf256_oqs OBJECT sig_sdith_hypercube_cat1_gf256.c)
foreach(target sdith_hypercube_cat1_gf256_ref sdith_hypercube_cat1_gf256_oqs)
    target_include_directories(${target} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256} ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3 ${SDITH_SRC_DIR_sdith_hypercube_cat1_gf256}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE CAT_1 OQS_ENABLE_SIG_sdith_hypercube_cat1_gf256)
    target_compile_options(${target} PRIVATE -std=gnu11 -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename_sdith_hypercube_cat1_gf256.h)
endforeach()
list(APPEND SDITH_OBJS $<TARGET_OBJECTS:sdith_hypercube_cat1_gf256_ref> $<TARGET_OBJECTS:sdith_hypercube_cat1_gf256_oqs>)

set(SDITH_SRC_DIR_sdith_hypercube_cat3_gf256 ${SDITH_REFERENCE_ROOT}/Hypercube_Variant/sdith_hypercube_cat3_gf256)
set(SDITH_SRCS_sdith_hypercube_cat3_gf256
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/gf2p32.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/gf256.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/hash-sha3.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/rng.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/treeprg.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sdith.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/precomputed.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sign.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/opt64/KeccakP-1600-times4-on1.c
)
add_library(sdith_hypercube_cat3_gf256_ref OBJECT ${SDITH_SRCS_sdith_hypercube_cat3_gf256})
add_library(sdith_hypercube_cat3_gf256_oqs OBJECT sig_sdith_hypercube_cat3_gf256.c)
foreach(target sdith_hypercube_cat3_gf256_ref sdith_hypercube_cat3_gf256_oqs)
    target_include_directories(${target} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256} ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3 ${SDITH_SRC_DIR_sdith_hypercube_cat3_gf256}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE CAT_3 OQS_ENABLE_SIG_sdith_hypercube_cat3_gf256)
    target_compile_options(${target} PRIVATE -std=gnu11 -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename_sdith_hypercube_cat3_gf256.h)
endforeach()
list(APPEND SDITH_OBJS $<TARGET_OBJECTS:sdith_hypercube_cat3_gf256_ref> $<TARGET_OBJECTS:sdith_hypercube_cat3_gf256_oqs>)

set(SDITH_SRC_DIR_sdith_hypercube_cat5_gf256 ${SDITH_REFERENCE_ROOT}/Hypercube_Variant/sdith_hypercube_cat5_gf256)
set(SDITH_SRCS_sdith_hypercube_cat5_gf256
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/gf2p32.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/gf256.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/hash-sha3.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/rng.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/treeprg.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sdith.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/precomputed.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sign.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/opt64/KeccakP-1600-times4-on1.c
)
add_library(sdith_hypercube_cat5_gf256_ref OBJECT ${SDITH_SRCS_sdith_hypercube_cat5_gf256})
add_library(sdith_hypercube_cat5_gf256_oqs OBJECT sig_sdith_hypercube_cat5_gf256.c)
foreach(target sdith_hypercube_cat5_gf256_ref sdith_hypercube_cat5_gf256_oqs)
    target_include_directories(${target} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256} ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3 ${SDITH_SRC_DIR_sdith_hypercube_cat5_gf256}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE CAT_5 OQS_ENABLE_SIG_sdith_hypercube_cat5_gf256)
    target_compile_options(${target} PRIVATE -std=gnu11 -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename_sdith_hypercube_cat5_gf256.h)
endforeach()
list(APPEND SDITH_OBJS $<TARGET_OBJECTS:sdith_hypercube_cat5_gf256_ref> $<TARGET_OBJECTS:sdith_hypercube_cat5_gf256_oqs>)

set(SDITH_SRC_DIR_sdith_threshold_cat1_gf256 ${SDITH_REFERENCE_ROOT}/Threshold_Variant/sdith_threshold_cat1_gf256)
set(SDITH_SRCS_sdith_threshold_cat1_gf256
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/commit.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/gf256.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/hash.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/keygen.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/merkle-tree.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/mpc.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/poly.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/precomputed.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/rnd.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/share.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sign-mpcith-threshold-nfpr.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sign.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/views.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/witness.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/xof.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/opt64/KeccakP-1600-times4-on1.c
)
add_library(sdith_threshold_cat1_gf256_ref OBJECT ${SDITH_SRCS_sdith_threshold_cat1_gf256})
add_library(sdith_threshold_cat1_gf256_oqs OBJECT sig_sdith_threshold_cat1_gf256.c)
foreach(target sdith_threshold_cat1_gf256_ref sdith_threshold_cat1_gf256_oqs)
    target_include_directories(${target} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256} ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3 ${SDITH_SRC_DIR_sdith_threshold_cat1_gf256}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE PARAM_THRESHOLD_NFPR_REF PARAM_GF256 PARAM_L1 OQS_ENABLE_SIG_sdith_threshold_cat1_gf256)
    target_compile_options(${target} PRIVATE -std=gnu11 -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename_sdith_threshold_cat1_gf256.h)
endforeach()
list(APPEND SDITH_OBJS $<TARGET_OBJECTS:sdith_threshold_cat1_gf256_ref> $<TARGET_OBJECTS:sdith_threshold_cat1_gf256_oqs>)

set(SDITH_SRC_DIR_sdith_threshold_cat3_gf256 ${SDITH_REFERENCE_ROOT}/Threshold_Variant/sdith_threshold_cat3_gf256)
set(SDITH_SRCS_sdith_threshold_cat3_gf256
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/commit.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/gf256.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/hash.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/keygen.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/merkle-tree.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/mpc.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/poly.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/precomputed.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/rnd.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/share.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sign-mpcith-threshold-nfpr.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sign.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/views.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/witness.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/xof.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/opt64/KeccakP-1600-times4-on1.c
)
add_library(sdith_threshold_cat3_gf256_ref OBJECT ${SDITH_SRCS_sdith_threshold_cat3_gf256})
add_library(sdith_threshold_cat3_gf256_oqs OBJECT sig_sdith_threshold_cat3_gf256.c)
foreach(target sdith_threshold_cat3_gf256_ref sdith_threshold_cat3_gf256_oqs)
    target_include_directories(${target} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256} ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3 ${SDITH_SRC_DIR_sdith_threshold_cat3_gf256}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE PARAM_THRESHOLD_NFPR_REF PARAM_GF256 PARAM_L3 OQS_ENABLE_SIG_sdith_threshold_cat3_gf256)
    target_compile_options(${target} PRIVATE -std=gnu11 -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename_sdith_threshold_cat3_gf256.h)
endforeach()
list(APPEND SDITH_OBJS $<TARGET_OBJECTS:sdith_threshold_cat3_gf256_ref> $<TARGET_OBJECTS:sdith_threshold_cat3_gf256_oqs>)

set(SDITH_SRC_DIR_sdith_threshold_cat5_gf256 ${SDITH_REFERENCE_ROOT}/Threshold_Variant/sdith_threshold_cat5_gf256)
set(SDITH_SRCS_sdith_threshold_cat5_gf256
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/commit.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/gf256.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/hash.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/keygen.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/merkle-tree.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/mpc.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/poly.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/precomputed.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/rnd.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/share.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sign-mpcith-threshold-nfpr.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sign.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/views.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/witness.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/xof.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/KeccakHash.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/KeccakSponge.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/KeccakSpongetimes4.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/KeccakHashtimes4.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/opt64/KeccakP-1600-opt64.c
    ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/opt64/KeccakP-1600-times4-on1.c
)
add_library(sdith_threshold_cat5_gf256_ref OBJECT ${SDITH_SRCS_sdith_threshold_cat5_gf256})
add_library(sdith_threshold_cat5_gf256_oqs OBJECT sig_sdith_threshold_cat5_gf256.c)
foreach(target sdith_threshold_cat5_gf256_ref sdith_threshold_cat5_gf256_oqs)
    target_include_directories(${target} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256} ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3 ${SDITH_SRC_DIR_sdith_threshold_cat5_gf256}/sha3/opt64)
    target_compile_definitions(${target} PRIVATE PARAM_THRESHOLD_NFPR_REF PARAM_GF256 PARAM_L5 OQS_ENABLE_SIG_sdith_threshold_cat5_gf256)
    target_compile_options(${target} PRIVATE -std=gnu11 -include ${CMAKE_CURRENT_SOURCE_DIR}/sdith_rename_sdith_threshold_cat5_gf256.h)
endforeach()
list(APPEND SDITH_OBJS $<TARGET_OBJECTS:sdith_threshold_cat5_gf256_ref> $<TARGET_OBJECTS:sdith_threshold_cat5_gf256_oqs>)

set(SDITH_OBJS ${SDITH_OBJS} PARENT_SCOPE)
