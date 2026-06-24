// SPDX-License-Identifier: MIT

#ifndef OQS_SIG_SDITH_H
#define OQS_SIG_SDITH_H

#include <oqs/oqs.h>

#if defined(OQS_ENABLE_SIG_sdith_hypercube_cat1_gf256)
#define OQS_SIG_sdith_hypercube_cat1_gf256_length_public_key 132
#define OQS_SIG_sdith_hypercube_cat1_gf256_length_secret_key 432
#define OQS_SIG_sdith_hypercube_cat1_gf256_length_signature 8496

OQS_SIG *OQS_SIG_sdith_hypercube_cat1_gf256_new(void);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_sdith_hypercube_cat3_gf256)
#define OQS_SIG_sdith_hypercube_cat3_gf256_length_public_key 180
#define OQS_SIG_sdith_hypercube_cat3_gf256_length_secret_key 628
#define OQS_SIG_sdith_hypercube_cat3_gf256_length_signature 19544

OQS_SIG *OQS_SIG_sdith_hypercube_cat3_gf256_new(void);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat3_gf256_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat3_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat3_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat3_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat3_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_sdith_hypercube_cat5_gf256)
#define OQS_SIG_sdith_hypercube_cat5_gf256_length_public_key 244
#define OQS_SIG_sdith_hypercube_cat5_gf256_length_secret_key 838
#define OQS_SIG_sdith_hypercube_cat5_gf256_length_signature 33924

OQS_SIG *OQS_SIG_sdith_hypercube_cat5_gf256_new(void);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat5_gf256_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat5_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat5_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat5_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat5_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_sdith_threshold_cat1_gf256)
#define OQS_SIG_sdith_threshold_cat1_gf256_length_public_key 132
#define OQS_SIG_sdith_threshold_cat1_gf256_length_secret_key 432
#define OQS_SIG_sdith_threshold_cat1_gf256_length_signature 10684

OQS_SIG *OQS_SIG_sdith_threshold_cat1_gf256_new(void);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_sdith_threshold_cat3_gf256)
#define OQS_SIG_sdith_threshold_cat3_gf256_length_public_key 180
#define OQS_SIG_sdith_threshold_cat3_gf256_length_secret_key 628
#define OQS_SIG_sdith_threshold_cat3_gf256_length_signature 25964

OQS_SIG *OQS_SIG_sdith_threshold_cat3_gf256_new(void);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat3_gf256_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat3_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat3_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat3_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat3_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_sdith_threshold_cat5_gf256)
#define OQS_SIG_sdith_threshold_cat5_gf256_length_public_key 244
#define OQS_SIG_sdith_threshold_cat5_gf256_length_secret_key 838
#define OQS_SIG_sdith_threshold_cat5_gf256_length_signature 45676

OQS_SIG *OQS_SIG_sdith_threshold_cat5_gf256_new(void);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat5_gf256_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat5_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat5_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat5_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat5_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#endif
