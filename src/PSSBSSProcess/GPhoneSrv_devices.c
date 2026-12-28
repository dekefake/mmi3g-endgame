/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv_dev {
    int id;
    const char *name;
    int (*fn)();
};

struct PSS_codec {
    const char *name;
    int (*encode)();
    int (*decode)();
};

int SapDrv_GetInterface() __asm__("FUN_0816420c");
int StarRec_NoneCodecEncode();
int StarRec_NoneCodecDecode();
int StarRec_HexCodecEncode();
int StarRec_HexCodecDecode();

struct GPhoneSrv_dev gphonedev_names[2] __asm__("d_083b1a3c") = {
    { 0, "Siemens AC75", SapDrv_GetInterface },
    { 1, "" },
};

struct PSS_codec gphonedev_readCodecs[3] __asm__("d_083b1a54") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

struct PSS_codec gphonedev_writeCodecs[3] __asm__("d_083b1a78") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

struct PSS_codec gphonedev_hexCodecs[2] __asm__("d_083b1a9c") = {
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};
