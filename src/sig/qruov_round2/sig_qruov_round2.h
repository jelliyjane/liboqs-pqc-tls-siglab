// SPDX-License-Identifier: MIT

#ifndef OQS_SIG_QRUOV_ROUND2_H
#define OQS_SIG_QRUOV_ROUND2_H

#include <oqs/oqs.h>

#if defined(OQS_ENABLE_SIG_qruov1q7l10v740m100)
#define OQS_SIG_qruov1q7l10v740m100_length_public_key 20641
#define OQS_SIG_qruov1q7l10v740m100_length_secret_key 32
#define OQS_SIG_qruov1q7l10v740m100_length_signature 331

OQS_SIG *OQS_SIG_qruov1q7l10v740m100_new(void);
OQS_API OQS_STATUS OQS_SIG_qruov1q7l10v740m100_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov1q7l10v740m100_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov1q7l10v740m100_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_qruov1q7l10v740m100_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov1q7l10v740m100_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_qruov3q7l10v1100m140)
#define OQS_SIG_qruov3q7l10v1100m140_length_public_key 55149
#define OQS_SIG_qruov3q7l10v1100m140_length_secret_key 48
#define OQS_SIG_qruov3q7l10v1100m140_length_signature 489

OQS_SIG *OQS_SIG_qruov3q7l10v1100m140_new(void);
OQS_API OQS_STATUS OQS_SIG_qruov3q7l10v1100m140_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov3q7l10v1100m140_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov3q7l10v1100m140_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_qruov3q7l10v1100m140_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov3q7l10v1100m140_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#if defined(OQS_ENABLE_SIG_qruov5q7l10v1490m190)
#define OQS_SIG_qruov5q7l10v1490m190_length_public_key 135407
#define OQS_SIG_qruov5q7l10v1490m190_length_secret_key 64
#define OQS_SIG_qruov5q7l10v1490m190_length_signature 662

OQS_SIG *OQS_SIG_qruov5q7l10v1490m190_new(void);
OQS_API OQS_STATUS OQS_SIG_qruov5q7l10v1490m190_keypair(uint8_t *public_key, uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov5q7l10v1490m190_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov5q7l10v1490m190_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key);
OQS_API OQS_STATUS OQS_SIG_qruov5q7l10v1490m190_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key);
OQS_API OQS_STATUS OQS_SIG_qruov5q7l10v1490m190_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key);
#endif

#endif
