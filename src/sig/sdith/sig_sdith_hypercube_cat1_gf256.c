// SPDX-License-Identifier: MIT

#include <stdlib.h>
#include <string.h>

#include <api.h>
#include <oqs/rand.h>
#include <oqs/sig_sdith.h>

#if defined(OQS_ENABLE_SIG_sdith_hypercube_cat1_gf256)

int oqs_sdith_hypercube_cat1_gf256_randombytes(unsigned char *x, unsigned long long xlen) {
	OQS_randombytes(x, (size_t) xlen);
	return 0;
}

OQS_SIG *OQS_SIG_sdith_hypercube_cat1_gf256_new(void) {
	OQS_SIG *sig = OQS_MEM_malloc(sizeof(OQS_SIG));
	if (sig == NULL) {
		return NULL;
	}
	sig->method_name = OQS_SIG_alg_sdith_hypercube_cat1_gf256;
	sig->alg_version = "SDitH reference hypercube cat1 gf256";
	sig->claimed_nist_level = 1;
	sig->euf_cma = true;
	sig->suf_cma = false;
	sig->sig_with_ctx_support = false;
	sig->length_public_key = OQS_SIG_sdith_hypercube_cat1_gf256_length_public_key;
	sig->length_secret_key = OQS_SIG_sdith_hypercube_cat1_gf256_length_secret_key;
	sig->length_signature = OQS_SIG_sdith_hypercube_cat1_gf256_length_signature;
	sig->keypair = OQS_SIG_sdith_hypercube_cat1_gf256_keypair;
	sig->sign = OQS_SIG_sdith_hypercube_cat1_gf256_sign;
	sig->verify = OQS_SIG_sdith_hypercube_cat1_gf256_verify;
	sig->sign_with_ctx_str = OQS_SIG_sdith_hypercube_cat1_gf256_sign_with_ctx_str;
	sig->verify_with_ctx_str = OQS_SIG_sdith_hypercube_cat1_gf256_verify_with_ctx_str;
	return sig;
}

OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_keypair(uint8_t *public_key, uint8_t *secret_key) {
	return crypto_sign_keypair(public_key, secret_key) == 0 ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_sign(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *secret_key) {
	unsigned long long signed_message_len = 0;
	uint8_t *signed_message = OQS_MEM_malloc(OQS_SIG_sdith_hypercube_cat1_gf256_length_signature + message_len);
	if (signed_message == NULL) {
		return OQS_ERROR;
	}
	field_init();
	int rc = crypto_sign(signed_message, &signed_message_len, message, message_len, secret_key);
	if (rc == 0 && signed_message_len >= OQS_SIG_sdith_hypercube_cat1_gf256_length_signature) {
		memcpy(signature, signed_message, OQS_SIG_sdith_hypercube_cat1_gf256_length_signature);
		*signature_len = OQS_SIG_sdith_hypercube_cat1_gf256_length_signature;
	}
	OQS_MEM_secure_free(signed_message, OQS_SIG_sdith_hypercube_cat1_gf256_length_signature + message_len);
	return rc == 0 ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_verify(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *public_key) {
	if (signature_len != OQS_SIG_sdith_hypercube_cat1_gf256_length_signature) {
		return OQS_ERROR;
	}
	uint8_t *signed_message = OQS_MEM_malloc(signature_len + message_len);
	uint8_t *opened_message = OQS_MEM_malloc(message_len);
	if (signed_message == NULL || opened_message == NULL) {
		OQS_MEM_insecure_free(signed_message);
		OQS_MEM_insecure_free(opened_message);
		return OQS_ERROR;
	}
	memcpy(signed_message, signature, signature_len);
	memcpy(signed_message + signature_len, message, message_len);
	unsigned long long opened_message_len = 0;
	field_init();
	int rc = crypto_sign_open(opened_message, &opened_message_len, signed_message, signature_len + message_len, public_key);
	if (rc == 0 && (opened_message_len != message_len || memcmp(opened_message, message, message_len) != 0)) {
		rc = 1;
	}
	OQS_MEM_insecure_free(signed_message);
	OQS_MEM_insecure_free(opened_message);
	return rc == 0 ? OQS_SUCCESS : OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_sign_with_ctx_str(uint8_t *signature, size_t *signature_len, const uint8_t *message, size_t message_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *secret_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_sdith_hypercube_cat1_gf256_sign(signature, signature_len, message, message_len, secret_key);
	}
	return OQS_ERROR;
}

OQS_API OQS_STATUS OQS_SIG_sdith_hypercube_cat1_gf256_verify_with_ctx_str(const uint8_t *message, size_t message_len, const uint8_t *signature, size_t signature_len, const uint8_t *ctx, size_t ctxlen, const uint8_t *public_key) {
	if (ctx == NULL && ctxlen == 0) {
		return OQS_SIG_sdith_hypercube_cat1_gf256_verify(message, message_len, signature, signature_len, public_key);
	}
	return OQS_ERROR;
}
#endif
