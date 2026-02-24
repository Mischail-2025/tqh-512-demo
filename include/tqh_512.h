/**
 * TQH-512 Public API Header
 * 
 * This header defines the public interface for the TQH-512 post-quantum cipher.
 * The full implementation is proprietary and not included in this repository.
 */

#ifndef TQH_512_H
#define TQH_512_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Algorithm parameters */
#define TQH_KEY_BYTES     64   /* 512-bit key */
#define TQH_BLOCK_BYTES   1024 /* 8192-bit block */
#define TQH_TAG_BYTES     64   /* 512-bit authentication tag */
#define TQH_NONCE_BYTES   32   /* 256-bit nonce */
#define TQH_ROUNDS        512  /* Number of rounds */

/* Opaque context type */
typedef struct tqh_ctx tqh_ctx_t;

/**
 * Initialize TQH context from key
 * @param ctx Pointer to context pointer (will be allocated)
 * @param key 512-bit master key
 * @return 0 on success, -1 on error
 */
int tqh_init(tqh_ctx_t **ctx, const uint8_t key[TQH_KEY_BYTES]);

/**
 * Free context and wipe sensitive data
 * @param ctx Context to free
 */
void tqh_free(tqh_ctx_t *ctx);

/**
 * Encrypt and authenticate
 * @param ctx Initialized context
 * @param plain Plaintext input
 * @param plain_len Length of plaintext (bytes)
 * @param aad Additional authenticated data (can be NULL)
 * @param aad_len Length of AAD
 * @param nonce Unique nonce (must not be reused with same key)
 * @param cipher Output ciphertext (same length as plaintext)
 * @param tag Output 512-bit authentication tag
 */
void tqh_encrypt(const tqh_ctx_t *ctx,
                 const uint8_t *plain, size_t plain_len,
                 const uint8_t *aad, size_t aad_len,
                 const uint8_t nonce[TQH_NONCE_BYTES],
                 uint8_t *cipher, uint8_t tag[TQH_TAG_BYTES]);

/**
 * Decrypt and verify
 * @param ctx Initialized context
 * @param cipher Ciphertext input
 * @param cipher_len Length of ciphertext
 * @param aad Additional authenticated data (must match encryption)
 * @param aad_len Length of AAD
 * @param nonce Nonce used for encryption
 * @param tag Authentication tag to verify
 * @param plain Output plaintext
 * @return 0 on success, -1 on authentication failure
 */
int tqh_decrypt(const tqh_ctx_t *ctx,
                const uint8_t *cipher, size_t cipher_len,
                const uint8_t *aad, size_t aad_len,
                const uint8_t nonce[TQH_NONCE_BYTES],
                const uint8_t tag[TQH_TAG_BYTES],
                uint8_t *plain);

/**
 * Run self-test using known-answer tests
 * @return 0 on success, non-zero on failure
 */
int tqh_selftest(void);

#ifdef __cplusplus
}
#endif

#endif /* TQH_512_H */