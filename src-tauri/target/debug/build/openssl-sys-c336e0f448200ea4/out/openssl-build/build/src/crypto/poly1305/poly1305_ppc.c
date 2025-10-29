    const unsigned int nonce[4]);
void poly1305_init_fpu(void *ctx, const unsigned char key[16]);
    } else if (sizeof(size_t) == 4 && (OPENSSL_ppccap_P & PPC_FPU)) {
        poly1305_init_fpu(ctx, key);
