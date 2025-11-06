#include <stddef.h>
typedef struct poly1305_context POLY1305;
struct poly1305_context {
                        * configurations */
void Poly1305_Update(POLY1305 *ctx, const unsigned char *inp, size_t len);
void Poly1305_Final(POLY1305 *ctx, unsigned char mac[16]);
