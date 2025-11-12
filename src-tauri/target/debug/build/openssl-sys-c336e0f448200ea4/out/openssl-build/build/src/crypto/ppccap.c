#endif
}
size_t OPENSSL_instrument_bus_mfspr268(unsigned int *, size_t);
size_t OPENSSL_instrument_bus2_mfspr268(unsigned int *, size_t, size_t);
#define OSSL_IMPLEMENT_GETAUXVAL
    unsigned long val = 0ul;
#define AT_HWCAP 16 /* AT_HWCAP */
#define HWCAP_ALTIVEC (1U << 28)
#define HWCAP_POWER6_EXT (1U << 9)
#define HWCAP_VSX (1U << 7)
__attribute__((constructor))
void OPENSSL_cpuid_setup(void)
        struct utsname uts;
#endif
        OPENSSL_ppccap_P |= PPC_ALTIVEC;
#if defined(__APPLE__) && defined(__MACH__)
        }
        len = sizeof(val);
        if (sysctlbyname("hw.optional.altivec", &val, &len, NULL, 0) == 0) {
        if (hwcap & HWCAP_FPU) {
            OPENSSL_ppccap_P |= PPC_ALTIVEC;

    sigdelset(&all_masked, SIGTRAP);
    memset(&ill_act, 0, sizeof(ill_act));

             */
    if (sigsetjmp(ill_jmp, 1) == 0) {
        OPENSSL_ppccap_P |= PPC_MFTB;
