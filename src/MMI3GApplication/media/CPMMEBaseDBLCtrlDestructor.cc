/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

extern char gPMMEBaseDBLCtrlVt0[] __asm__("d_09627e30");
extern char gPMMEBaseDBLCtrlVt4[] __asm__("d_09627ea4");
extern char gPMMEBaseDBLCtrlVt20[] __asm__("d_09627eb8");
extern char gPMMEBaseDBLCtrlVt24[] __asm__("d_09627ef8");

void cleanupPMMEBaseDBLCtrl(void *self) __asm__("FUN_087d2260");
void unregisterPMMEDBLListener(int handle, void *listener) __asm__("FUN_0918d6cc");
void destroyMemberFC(void *p) __asm__("FUN_087d2d94");
void destroyMember56(void *p) __asm__("FUN_087d19ec");
void destroySub24(void *p) __asm__("FUN_0918de38");
void destroySub20(void *p) __asm__("FUN_08f5b1f4");
void destroySub4(void *p) __asm__("FUN_08456758");
void destroyPMMEBaseDBLCtrlBase(void *p) __asm__("FUN_0878a408");

class CPMMEBaseDBLCtrl {
public:
    void destruct() __asm__("FUN_087d2f78");
};

void CPMMEBaseDBLCtrl::destruct()
{
    char *self = (char *)this;
    char *sub4 = self + 4;
    char *sub20 = self + 20;
    char *sub24 = self + 24;
    *(char **)self = gPMMEBaseDBLCtrlVt0;
    *(char **)(self + 4) = gPMMEBaseDBLCtrlVt4;
    *(char **)(self + 20) = gPMMEBaseDBLCtrlVt20;
    *(char **)(self + 24) = gPMMEBaseDBLCtrlVt24;
    cleanupPMMEBaseDBLCtrl(self);
    if (*(int *)(self + 40))
        *(int *)(self + 40) = 0;
    unregisterPMMEDBLListener(*(int *)(self + 48), sub24);
    destroyMemberFC(self + 0xfc);
    destroyMember56(self + 56);
    destroySub24(sub24);
    destroySub20(sub20);
    destroySub4(sub4);
    destroyPMMEBaseDBLCtrlBase(self);
}
