/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

typedef struct {
    u32 x;
    u32 y;
    u32 data[256];
} RC4_KEY_004E9CD0;

void func_L00_00525ACC(RC4_KEY_004E9CD0 *key, s32 len, u8 *data) {
    u32 tmp;
    s32 id1, id2;
    u32 *d;
    s32 i;

    d = key->data;
    key->x = 0;
    key->y = 0;
    for (i = 0; i < 256; i++) {
        d[i] = i;
    }
    id1 = id2 = 0;
    for (i = 0; i < 256; i++) {
        tmp = d[i];
        id2 = (data[id1] + tmp + id2) & 0xff;
        if (++id1 == len) id1 = 0;
        d[i] = d[id2];
        d[id2] = tmp;
    }
}
