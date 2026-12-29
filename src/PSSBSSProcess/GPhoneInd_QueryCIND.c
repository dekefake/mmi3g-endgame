/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneInd {
    char pad00[0x10];
    char at[0x50 - 0x10];
};

int GPhoneAtReq_Set(void *at, int queue, int a, int b, const char *cmd) __asm__("FUN_08167ca0");

void GPhoneInd_QueryCIND(struct GPhoneInd *ind, int queue, int a, int b) __asm__("FUN_0816782c");

void GPhoneInd_QueryCIND(struct GPhoneInd *ind, int queue, int a, int b)
{
    if (GPhoneAtReq_Set(ind->at, queue, a, b, "AT+CIND?\r") != 0)
        return;
}
