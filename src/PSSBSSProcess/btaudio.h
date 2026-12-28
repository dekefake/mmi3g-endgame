extern void *btaudio_codecMgr __asm__("d_083b7074");
extern void *btaudio_pal __asm__("d_083b7088");
extern void *btaudio_ctx __asm__("d_083b708c");
extern void *btaudio_codecs[] __asm__("d_083b7090");
extern int btaudio_sbcReady __asm__("d_083b70a8");
extern int btaudio_avdtpReady __asm__("d_083b70ac");

int StarRec_PAL_Audio_InitImplementation(void **pal, int arg) __asm__("StarRec_PAL_Audio_InitImplementation");
int StarRec_PAL_Audio_DeInitImplementation(void **pal) __asm__("StarRec_PAL_Audio_DeInitImplementation");
int StarRec_StrCodecMgrInit(void **mgr, void **codecs) __asm__("StarRec_StrCodecMgrInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int avdtp_init(void) __asm__("FUN_08213ba8");
int sbc_init(void) __asm__("FUN_0821be9c");
int btaudio_deinit(void) __asm__("FUN_08202cf8");
int btaudio_init(void *ctx) __asm__("FUN_08202d34");
