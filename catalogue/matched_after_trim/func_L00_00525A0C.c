/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

typedef struct {
    u32 x;
    u32 y;
    u32 data[256];
} RC4_KEY_004E9C10;

void func_L00_00525A0C(RC4_KEY_004E9C10 *key, u64 len, u8 *indata, u8 *outdata) {
    u32 *d;
    u32 x, y, tx, ty, k;
    u8 *o;

    if (len == 0) {
        return;
    }
    d = key->data;
    x = (key->x + 1) & 0xff;
    y = key->y;
    tx = d[x];
    do {
        y = (y + tx) & 0xff;
        ty = d[y];
        d[x] = ty;
        d[y] = tx;
        x = (x + 1) & 0xff;
        k = (tx + ty) & 0xff;
        tx = d[x];
        o = outdata++;
        *o = *indata++ ^ d[k];
    } while (--len);
    key->x = (x - 1) & 0xff;
    key->y = y;
}
