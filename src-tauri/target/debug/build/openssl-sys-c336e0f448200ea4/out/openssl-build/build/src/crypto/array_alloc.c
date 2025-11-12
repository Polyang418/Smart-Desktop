    if (ossl_unlikely(!ossl_size_mul(num, size, &bytes, file, line)))
}
void *CRYPTO_calloc(size_t num, size_t size, const char *file, int line)
        return NULL;
{
    if (ossl_unlikely(!ossl_size_mul(num, size, &bytes, file, line)))
