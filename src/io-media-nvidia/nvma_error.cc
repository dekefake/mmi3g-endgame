/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
extern const char nvma_error_082b43f0[] = "No error";
extern const char nvma_error_082b43fc[] = "malloc has failed";
extern const char nvma_error_082b4410[] = "insufficient video ram for operation";
extern const char nvma_error_082b4438[] = "the NVIDIA kernel module returned an error";
extern const char nvma_error_082b4464[] = "no NVIDIA graphics devices were found";
extern const char nvma_error_082b448c[] = "insufficient AGP memory for operation";
extern const char nvma_error_082b44b4[] = "unimplemented feature";
extern const char nvma_error_082b44cc[] = "an unknown error has occurred";
extern const char nvma_error_082b44ec[] = "the device object to be destroyed is invalid";
extern const char nvma_error_082b451c[] = "Device objects belong to mismatched devices";
extern const char nvma_error_082b4548[] = "Power Mizer(TM) is not supported";
extern const char nvma_error_082b456c[] = "Invalid Power Mizer(TM) level";
extern const char nvma_error_082b458c[] = "unrecognized action number";
extern const char nvma_error_082b45a8[] = "unsupported action number";
extern const char nvma_error_082b45c4[] = "unsupported video surface type";
extern const char nvma_error_082b45e4[] = "specified output index does not exist";
extern const char nvma_error_082b460c[] = "the specified output has already been created";
extern const char nvma_error_082b463c[] = "incompatible sizes";
extern const char nvma_error_082b4650[] = "invalid TV standard";
extern const char nvma_error_082b4664[] = "invalid TV connector";
extern const char nvma_error_082b467c[] = "a maximum of two outputs can be enabled";
extern const char nvma_error_082b46a4[] = "overscanning is not supported on this output";
extern const char nvma_error_082b46d4[] = "closed captioning is not supported in this mode";
extern const char nvma_error_082b4704[] = "closed caption buffer is full";
extern const char nvma_error_082b4724[] = "The VBI type is not supported in this mode";
extern const char nvma_error_082b4750[] = "some VBI data is invalid";
extern const char nvma_error_082b476c[] = "The VBI type is invalid";
extern const char nvma_error_082b4784[] = "unsupported bitmap type";
extern const char nvma_error_082b479c[] = "invalid location";
extern const char nvma_error_082b47b0[] = "invalid blend factor";
extern const char nvma_error_082b47c8[] = "invalid blend equation";
extern const char nvma_error_082b47e0[] = "invalid colorspace conversion equation";
extern const char nvma_error_082b4808[] = "invalid luminance gamma type";
extern const char nvma_error_082b4828[] = "invalid RGB gamma type";
extern const char nvma_error_082b4840[] = "invalid source";
extern const char nvma_error_082b4850[] = "unsupported source type";
extern const char nvma_error_082b4868[] = "unsupported destination type";
extern const char nvma_error_082b4888[] = "invalid picture structure";
extern const char nvma_error_082b48a4[] = "future reference without past reference";
extern const char nvma_error_082b48cc[] = "encryption already in use";
extern const char nvma_error_082b48e8[] = "encryption has not been configured";
extern const char nvma_error_082b490c[] = "invalid encryption mode";
extern const char nvma_error_082b4924[] = "invalid scan order";
extern const char nvma_error_082b4938[] = "HDCP is not supported on this output";
extern const char nvma_error_082b4960[] = "invalid telecine type";
extern const char nvma_error_082b4978[] = "unsupported input format";
extern const char nvma_error_082b4994[] = "invalid input format";
extern const char nvma_error_082b49ac[] = "capture has timed out";
extern const char nvma_error_082b49c4[] = "invalid I2C bus";
extern const char nvma_error_082b49d4[] = "specified I2C bus is busy";
extern const char nvma_error_082b49f0[] = "specified I2C device is busy";
extern const char nvma_error_082b4a10[] = "an I2C protocol error has occurred";
extern const char nvma_error_082b4a34[] = "changing/querying panel brightness is not supported";
extern const char nvma_error_082b4a68[] = "Unknown error";

struct nvma_ops2 {
    void *pad0[4];
    int (*op4)(void *a, void *b, void *c, void *d);
    int (*op5)(void *a, void *b, void *c, void *d);
};
extern nvma_ops2 nvma_ops2_obj __asm__("nvma_disp_ops_obj");
extern int nvma_error __asm__("nvma_yuv_surf_create_nvma_error");

const char *nvma_error_str(int err) __asm__("FUN_081506a0");
const char *nvma_error_str(int err)
{
    switch (err) {
    case 0:
        return nvma_error_082b43f0;
    case 1:
        return nvma_error_082b43fc;
    case 2:
        return nvma_error_082b4410;
    case 3:
        return nvma_error_082b4438;
    case 4:
        return nvma_error_082b4464;
    case 5:
        return nvma_error_082b448c;
    case 6:
        return nvma_error_082b44b4;
    case 7:
        return nvma_error_082b44cc;
    case 0x64:
        return nvma_error_082b44ec;
    case 0x65:
        return nvma_error_082b451c;
    case 0x6e:
        return nvma_error_082b4548;
    case 0x6f:
        return nvma_error_082b456c;
    case 0xc8:
        return nvma_error_082b458c;
    case 0xc9:
        return nvma_error_082b45a8;
    case 0x12c:
        return nvma_error_082b45c4;
    case 0x12d:
        return nvma_error_082b4850;
    case 0x12e:
        return nvma_error_082b4868;
    case 0x190:
        return nvma_error_082b45e4;
    case 0x191:
        return nvma_error_082b460c;
    case 0x192:
        return nvma_error_082b463c;
    case 0x193:
        return nvma_error_082b4650;
    case 0x194:
        return nvma_error_082b467c;
    case 0x195:
        return nvma_error_082b46a4;
    case 0x196:
        return nvma_error_082b46d4;
    case 0x197:
        return nvma_error_082b4724;
    case 0x198:
        return nvma_error_082b4750;
    case 0x199:
        return nvma_error_082b476c;
    case 0x19a:
        return nvma_error_082b4664;
    case 0x19b:
        return nvma_error_082b4704;
    case 0x19c:
        return nvma_error_082b4a34;
    case 0x1f4:
        return nvma_error_082b4784;
    case 0x1f5:
        return nvma_error_082b47b0;
    case 0x1f6:
        return nvma_error_082b47c8;
    case 0x1f7:
        return nvma_error_082b479c;
    case 0x258:
        return nvma_error_082b47e0;
    case 0x259:
        return nvma_error_082b4808;
    case 0x25a:
        return nvma_error_082b4828;
    case 0x25b:
        return nvma_error_082b4840;
    case 0x2bc:
        return nvma_error_082b4888;
    case 0x2bd:
        return nvma_error_082b48a4;
    case 0x2be:
        return nvma_error_082b48cc;
    case 0x2bf:
        return nvma_error_082b48e8;
    case 0x2c0:
        return nvma_error_082b490c;
    case 0x2c1:
        return nvma_error_082b4924;
    case 0x320:
        return nvma_error_082b4938;
    case 0x384:
        return nvma_error_082b4960;
    case 0x3e8:
        return nvma_error_082b4994;
    case 0x3e9:
        return nvma_error_082b4978;
    case 0x3ea:
        return nvma_error_082b49ac;
    case 0x44c:
        return nvma_error_082b49c4;
    case 0x44d:
        return nvma_error_082b49d4;
    case 0x44e:
        return nvma_error_082b49f0;
    case 0x44f:
        return nvma_error_082b4a10;
    }
    return nvma_error_082b4a68;
}

int nvma_get_error(void) __asm__("FUN_08150aa0");
int nvma_get_error(void)
{
    return nvma_error;
}

int nvma_query2(int *a, int *b) __asm__("FUN_08150ac0");
int nvma_query2(int *a, int *b)
{
    *a = 0;
    *b = 0;
    return 1;
}

int nvma_query1(int *a) __asm__("FUN_08150ae0");
int nvma_query1(int *a)
{
    *a = 0;
    return 1;
}

int nvma_op4(void *a, void *b, void *c, void *d) __asm__("FUN_08150b00");
int nvma_op4(void *a, void *b, void *c, void *d)
{
    if (!nvma_ops2_obj.op4) {
        nvma_error = 6;
        return 0;
    }
    return nvma_ops2_obj.op4(a, b, c, d);
}

int nvma_op5(void *a, void *b, void *c, void *d) __asm__("FUN_08150b40");
int nvma_op5(void *a, void *b, void *c, void *d)
{
    if (!nvma_ops2_obj.op5) {
        nvma_error = 6;
        return 0;
    }
    return nvma_ops2_obj.op5(a, b, c, d);
}
