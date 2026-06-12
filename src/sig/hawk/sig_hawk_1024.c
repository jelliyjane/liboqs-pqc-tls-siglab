// SPDX-License-Identifier: MIT

#include <stdlib.h>

#include <hawk.h>
#include <oqs/rand.h>
#include <oqs/sig_hawk.h>

#if defined(OQS_ENABLE_SIG_hawk_1024)
#define HAWK_1024_LOGN 10

static void hawk_oqs_randombytes(void *ctx, void *dst, size_t len) {
	(void) ctx;
	OQS_randombytes(dst, len);
}

OQS_SIG *OQS_SIG_hawk_1024_new(void) {
	OQS_SIG *sig = OQS_MEM_malloc(sizeof(OQS_SIG));
	if (sig == NULL) {
		return NULL;
	}
	sig->method_name = OQS_SIG_alg_hawk_1024;
	sig->alg_version = "reference";
	sig->claimed_nist_level = 5;
	sig->euf_cma = true;
	sig->suf_cma = false;
	sig->sig_with_ctx_support = false;
	sig->length_public_key = OQS_SIG_hawk_1024_length_public_key;
	sig->length_secret_key = OQS_SIG_hawk_1024_length_secret_key;
	sig->length_signature = OQS_SIG_hawk_1024_length_signature;
	sig->keypair = OQS_SIG_hawk_1024_keypair;
	sig->sign = OQS_SIG_hawk_1024_sign;
	sig->verify = OQS_SIG_hawk_1024_verify;
	sig->sign_with_ctx_str = OQS_SIG_hawk_1024_sign_with_ctx_str;
	sig->verify_with_ctx_str = OQS_SIG_hawk_1024_verify_with_ctx_str;
	return sig;
}

OQS_API OQS_STATUS OQS_SIG_hawk_1024_keypair(uint8_t *public_key, uint8_t *secret_key) {
	uint8_t tmp[HAWK_TMPSIZE_KEYGEN(HAWK_1024_LOGN)];
	return hawk_keygen(HAWK_1024_LOGN, secret_key, public_key, hawk_oqs_randombytes, NULL, tmp, sizeof(tmp)) ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_hawk_1024_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key) {
	uint8_t tmp[HAWK_TMPSIZE_SIGN(HAWK_1024_LOGN)];
	shake_context sc;

	hawk_sign_start(&sc);
	shake_inject(&sc, message, message_len);
	if (!hawk_sign_finish(HAWK_1024_LOGN, hawk_oqs_randombytes, NULL, signature, &sc, secret_key, tmp, sizeof(tmp))) {
		return OQS_ERROR;
	}
	*signature_len = OQS_SIG_hawk_1024_length_signature;
	return OQS_SUCCESS;
}

OQS_API OQS_STATUS OQS_SIG_hawk_1024_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key) {
	uint8_t tmp[HAWK_TMPSIZE_VERIFY(HAWK_1024_LOGN)];
	shake_context sc;

	if (signature_len != OQS_SIG_hawk_1024_length_signature) {
		return OQS_ERROR;
	}
	hawk_verify_start(&sc);
	shake_inject(&sc, message, message_len);
	return hawk_verify_finish(HAWK_1024_LOGN, signature, signature_len, &sc, public_key, OQS_SIG_hawk_1024_length_public_key, tmp, sizeof(tmp)) ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_hawk_1024_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_hawk_1024_sign(signature, signature_len, message, message_len, secret_key);
	}
	return OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_hawk_1024_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_hawk_1024_verify(message, message_len, signature, signature_len, public_key);
	}
	return OQS_ERROR;
}
#endif
