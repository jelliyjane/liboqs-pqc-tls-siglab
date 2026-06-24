// SPDX-License-Identifier: MIT

#include <stdlib.h>
#include <string.h>

#include <api.h>
#include <oqs/rand.h>
#include <oqs/sig_sdith.h>

#if defined(OQS_ENABLE_SIG_sdith_threshold_cat1_gf256)

int oqs_sdith_threshold_cat1_gf256_randombytes(unsigned char *x, unsigned long long xlen) {
	OQS_randombytes(x, (size_t) xlen);
	return 0;
}

OQS_SIG *OQS_SIG_sdith_threshold_cat1_gf256_new(void) {
	OQS_SIG *sig = OQS_MEM_malloc(sizeof(OQS_SIG));
	if (sig == NULL) {
		return NULL;
	}
	sig->method_name = OQS_SIG_alg_sdith_threshold_cat1_gf256;
	sig->alg_version = "SDitH reference threshold cat1 gf256";
	sig->claimed_nist_level = 1;
	sig->euf_cma = true;
	sig->suf_cma = false;
	sig->sig_with_ctx_support = false;
	sig->length_public_key = OQS_SIG_sdith_threshold_cat1_gf256_length_public_key;
	sig->length_secret_key = OQS_SIG_sdith_threshold_cat1_gf256_length_secret_key;
	sig->length_signature = OQS_SIG_sdith_threshold_cat1_gf256_length_signature;
	sig->keypair = OQS_SIG_sdith_threshold_cat1_gf256_keypair;
	sig->sign = OQS_SIG_sdith_threshold_cat1_gf256_sign;
	sig->verify = OQS_SIG_sdith_threshold_cat1_gf256_verify;
	sig->sign_with_ctx_str = OQS_SIG_sdith_threshold_cat1_gf256_sign_with_ctx_str;
	sig->verify_with_ctx_str = OQS_SIG_sdith_threshold_cat1_gf256_verify_with_ctx_str;
	return sig;
}

OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_keypair(uint8_t *public_key, uint8_t *secret_key) {
	return crypto_sign_keypair(public_key, secret_key) == 0 ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key) {
	unsigned long long siglen = 0;
	int rc = crypto_sign_signature(signature, &siglen, message, message_len, secret_key);
	if (rc == 0 && siglen <= OQS_SIG_sdith_threshold_cat1_gf256_length_signature) {
		*signature_len = (size_t) siglen;
	}
	return rc == 0 ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key) {
	if (signature_len > OQS_SIG_sdith_threshold_cat1_gf256_length_signature) {
		return OQS_ERROR;
	}
	return crypto_sign_verify(signature, (unsigned long long) signature_len, message, message_len, public_key) == 0 ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_sdith_threshold_cat1_gf256_sign(signature, signature_len, message, message_len, secret_key);
	}
	return OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_threshold_cat1_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_sdith_threshold_cat1_gf256_verify(message, message_len, signature, signature_len, public_key);
	}
	return OQS_ERROR;
}
#endif
