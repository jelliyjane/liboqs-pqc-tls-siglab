// SPDX-License-Identifier: MIT

#include <stdlib.h>

#include <faest_256s.h>
#include <oqs/sig_faest.h>

#if defined(OQS_ENABLE_SIG_faest_256s)
OQS_SIG *OQS_SIG_faest_256s_new(void) {
	OQS_SIG *sig = OQS_MEM_malloc(sizeof(OQS_SIG));
	if (sig == NULL) {
		return NULL;
	}
	sig->method_name = OQS_SIG_alg_faest_256s;
	sig->alg_version = "2.0.4";
	sig->claimed_nist_level = 5;
	sig->euf_cma = true;
	sig->suf_cma = false;
	sig->sig_with_ctx_support = false;
	sig->length_public_key = OQS_SIG_faest_256s_length_public_key;
	sig->length_secret_key = OQS_SIG_faest_256s_length_secret_key;
	sig->length_signature = OQS_SIG_faest_256s_length_signature;
	sig->keypair = OQS_SIG_faest_256s_keypair;
	sig->sign = OQS_SIG_faest_256s_sign;
	sig->verify = OQS_SIG_faest_256s_verify;
	sig->sign_with_ctx_str = OQS_SIG_faest_256s_sign_with_ctx_str;
	sig->verify_with_ctx_str = OQS_SIG_faest_256s_verify_with_ctx_str;
	return sig;
}

OQS_API OQS_STATUS OQS_SIG_faest_256s_keypair(uint8_t *public_key, uint8_t *secret_key) {
	return (OQS_STATUS) faest_256s_keygen(public_key, secret_key);
}

OQS_API OQS_STATUS OQS_SIG_faest_256s_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key) {
	size_t faest_signature_len = OQS_SIG_faest_256s_length_signature;
	int rc = faest_256s_sign(secret_key, message, message_len, signature, &faest_signature_len);
	if (rc == 0) {
		*signature_len = faest_signature_len;
	}
	return (OQS_STATUS) rc;
}

OQS_API OQS_STATUS OQS_SIG_faest_256s_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key) {
	return (OQS_STATUS) faest_256s_verify(public_key, message, message_len, signature, signature_len);
}

OQS_API OQS_STATUS OQS_SIG_faest_256s_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_faest_256s_sign(signature, signature_len, message, message_len, secret_key);
	}
	return OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_faest_256s_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_faest_256s_verify(message, message_len, signature, signature_len, public_key);
	}
	return OQS_ERROR;
}
#endif

