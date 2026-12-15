/* cflags: -O2 -G8 -fopt-stack -mno-check-zero-division -mvu0-use-vf0-vf2 */
/* NOTE: rac3 UYA twin port with hand fixes (callees renamed, n<6 and /6, third call arg 0); match ignores 8 leading orphan words (previous function's addiu sp,0x40 + nop) as port_full's lead trim does */



extern s32 func_L00_005BC980(void *);
extern void func_L00_0067FD70(void *, void *, s32);
void func_L00_00609910(u8 *a0) {
    u8 *s1 = a0 + 0x20;
    s32 n;

    if (func_L00_005BC980(s1) != 0) {
        func_L00_00607960(a0);
        return;
    }
    func_L00_0067FD70(a0 + 0x10, a0 + 0x10, 0);
    *(f32 *)(a0 + 0xC) = *(f32 *)(a0 + 0xC) + *(f32 *)(s1 + 4);
    n = *(s32 *)(a0 + 0x20);
    if (n < 6) {
        *(u32 *)(a0 + 4) = (*(u32 *)(a0 + 4) & 0xFFFFFF) | (u32)((n * 127) / 6) << 24;
    }
}
