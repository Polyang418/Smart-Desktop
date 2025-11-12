#else
#define ALG_INFO(x, ...)
#define ALG_ERR(x, ...) fprintf(stderr, "ALG_ERR: " x, __VA_ARGS__)
#define AES_KEY_SIZE_256 32
    op_mode mode;
    aio_context_t aio_ctx;
};

