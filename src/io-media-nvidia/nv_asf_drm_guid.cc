/* asmtree-cflags: -gcc=q3.3 -O2 */
struct NvGuid {
    unsigned long d1;
    unsigned short d2;
    unsigned short d3;
    unsigned char d4[8];
};

struct NvGuid nv_asf_drm_guid = {0xc3fd11c6, 63671, 19744, {0xb0, 0x08, 0x1d, 0xb1, 0x7d, 0x61, 0xf2, 0xda}};
