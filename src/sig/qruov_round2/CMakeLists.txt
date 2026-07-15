# SPDX-License-Identifier: MIT

set(QRUOV_ROUND2_SRC_DIR "${CMAKE_CURRENT_LIST_DIR}/upstream/src" CACHE PATH "Path to QR-UOV Round 2 source directory")

if(NOT EXISTS "${QRUOV_ROUND2_SRC_DIR}/qruov1q7L10v740m100/portable64a/Fql.c")
    message(FATAL_ERROR "QR-UOV Round 2 reference sources not found in ${QRUOV_ROUND2_SRC_DIR}")
endif()

function(add_qruov_round2_param name pretty_dir)
    string(TOUPPER "${name}" upper_name)
    set(param_dir "${QRUOV_ROUND2_SRC_DIR}/${pretty_dir}/portable64a")
    set(param_srcs
        ${param_dir}/Fql.c
        ${param_dir}/qruov.c
        ${param_dir}/rng.c
        ${param_dir}/sign.c
        ${param_dir}/matrix.c
        ${param_dir}/mgf.c)

    add_library(qruov_round2_${name}_ref OBJECT ${param_srcs})
    add_library(qruov_round2_${name}_oqs OBJECT sig_qruov_round2_${name}.c)

    target_include_directories(qruov_round2_${name}_ref PRIVATE ${param_dir})
    target_include_directories(qruov_round2_${name}_oqs PRIVATE ${param_dir})

    set(renames
        AES256_CTR_DRBG_Update=oqs_${name}_AES256_CTR_DRBG_Update
        AES256_ECB=oqs_${name}_AES256_ECB
        DRBG_ctx=oqs_${name}_DRBG_ctx
        EVP_DigestFinalXOF_BEGIN=oqs_${name}_EVP_DigestFinalXOF_BEGIN
        EVP_DigestFinalXOF_END=oqs_${name}_EVP_DigestFinalXOF_END
        EVP_DigestFinalXOF_SQUEEZE=oqs_${name}_EVP_DigestFinalXOF_SQUEEZE
        Fq_inv_table=oqs_${name}_Fq_inv_table
        Fql_acc_zero=oqs_${name}_Fql_acc_zero
        Fql_zero=oqs_${name}_Fql_zero
        MATRIX_ADD_MxM=oqs_${name}_MATRIX_ADD_MxM
        MATRIX_MUL_ADD_MxV_VxM=oqs_${name}_MATRIX_MUL_ADD_MxV_VxM
        MATRIX_MUL_MxV_VxM=oqs_${name}_MATRIX_MUL_MxV_VxM
        MATRIX_MUL_MxV_VxV=oqs_${name}_MATRIX_MUL_MxV_VxV
        MATRIX_SUB_MxV=oqs_${name}_MATRIX_SUB_MxV
        MATRIX_TRANSPOSE_VxM=oqs_${name}_MATRIX_TRANSPOSE_VxM
        MGF_CTX_copy=oqs_${name}_MGF_CTX_copy
        MGF_final=oqs_${name}_MGF_final
        MGF_init=oqs_${name}_MGF_init
        MGF_update=oqs_${name}_MGF_update
        MGF_yield=oqs_${name}_MGF_yield
        QRUOV_KeyGen=oqs_${name}_QRUOV_KeyGen
        QRUOV_Sign=oqs_${name}_QRUOV_Sign
        QRUOV_Verify=oqs_${name}_QRUOV_Verify
        SIG_GEN=oqs_${name}_SIG_GEN
        VECTOR_M_ADD=oqs_${name}_VECTOR_M_ADD
        VECTOR_M_SUB=oqs_${name}_VECTOR_M_SUB
        VECTOR_M_dot_VECTOR_M=oqs_${name}_VECTOR_M_dot_VECTOR_M
        VECTOR_V_MUL_MATRIX_VxM=oqs_${name}_VECTOR_V_MUL_MATRIX_VxM
        VECTOR_V_MUL_MATRIX_VxV=oqs_${name}_VECTOR_V_MUL_MATRIX_VxV
        VECTOR_V_SUB=oqs_${name}_VECTOR_V_SUB
        VECTOR_V_dot_VECTOR_V=oqs_${name}_VECTOR_V_dot_VECTOR_V
        VERIFY_i=oqs_${name}_VERIFY_i
        crypto_sign=oqs_${name}_crypto_sign
        crypto_sign_keypair=oqs_${name}_crypto_sign_keypair
        crypto_sign_open=oqs_${name}_crypto_sign_open
        handleErrors=oqs_${name}_handleErrors
        randombytes_init=oqs_${name}_randombytes_init
        restore_QRUOV_P3=oqs_${name}_restore_QRUOV_P3
        seedexpander=oqs_${name}_seedexpander
        seedexpander_init=oqs_${name}_seedexpander_init
        store_QRUOV_P3=oqs_${name}_store_QRUOV_P3)

    target_compile_definitions(qruov_round2_${name}_ref PRIVATE ${renames})
    target_compile_definitions(qruov_round2_${name}_oqs PRIVATE ${renames})
    set_source_files_properties(${param_dir}/mgf.c PROPERTIES COMPILE_DEFINITIONS "QRUOV_HASH_LEGACY")
    set_source_files_properties(${param_dir}/rng.c PROPERTIES COMPILE_DEFINITIONS "randombytes=oqs_${name}_drbg_randombytes")
    set_source_files_properties(${param_dir}/sign.c PROPERTIES COMPILE_DEFINITIONS "randombytes=OQS_randombytes")

    set(QRUOV_ROUND2_OBJS
        ${QRUOV_ROUND2_OBJS}
        $<TARGET_OBJECTS:qruov_round2_${name}_ref>
        $<TARGET_OBJECTS:qruov_round2_${name}_oqs>
        PARENT_SCOPE)
endfunction()

add_qruov_round2_param(qruov1q7l10v740m100 qruov1q7L10v740m100)
add_qruov_round2_param(qruov3q7l10v1100m140 qruov3q7L10v1100m140)
add_qruov_round2_param(qruov5q7l10v1490m190 qruov5q7L10v1490m190)

set(QRUOV_ROUND2_OBJS ${QRUOV_ROUND2_OBJS} PARENT_SCOPE)
