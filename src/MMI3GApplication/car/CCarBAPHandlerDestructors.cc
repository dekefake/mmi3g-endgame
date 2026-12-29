/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

void destroyBAPHandlerBase(int *self) __asm__("FUN_080b43a4");
void destroyMostHandlerBase(int *self) __asm__("FUN_08c78064");

extern char gComfortHandlerVtable[] __asm__("d_0966ade8");
void destroyComfortBAPHandler(int *self) __asm__("FUN_0884dc5c");
void destroyComfortBAPHandler(int *self)
{
    *(char **)self = gComfortHandlerVtable;
    self[4] = 0;
    destroyBAPHandlerBase(self);
}

extern char gKombiHandlerVtable[] __asm__("d_09671a68");
void destroyKombiBAPHandler(int *self) __asm__("FUN_0885c668");
void destroyKombiBAPHandler(int *self)
{
    *(char **)self = gKombiHandlerVtable;
    self[4] = 0;
    destroyBAPHandlerBase(self);
}

extern char gLightHandlerVtable[] __asm__("d_0967490c");
void destroyLightBAPHandler(int *self) __asm__("FUN_08865c08");
void destroyLightBAPHandler(int *self)
{
    *(char **)self = gLightHandlerVtable;
    self[4] = 0;
    destroyBAPHandlerBase(self);
}

extern char gParkingSystemHandlerVtable[] __asm__("d_09677614");
void destroyParkingSystemBAPHandler(int *self) __asm__("FUN_0886af40");
void destroyParkingSystemBAPHandler(int *self)
{
    *(char **)self = gParkingSystemHandlerVtable;
    self[4] = 0;
    destroyBAPHandlerBase(self);
}

extern char gSuspensionControlHandlerVtable[] __asm__("d_0967c264");
void destroySuspensionControlBAPHandler(int *self) __asm__("FUN_0887243c");
void destroySuspensionControlBAPHandler(int *self)
{
    *(char **)self = gSuspensionControlHandlerVtable;
    self[4] = 0;
    destroyBAPHandlerBase(self);
}

extern char gAddressbookHandlerVtable[] __asm__("d_09680064");
void destroyAddressbookBAPHandler(int *self) __asm__("FUN_08879a58");
void destroyAddressbookBAPHandler(int *self)
{
    *(char **)self = gAddressbookHandlerVtable;
    self[4] = 0;
    destroyBAPHandlerBase(self);
}

extern char gMostHandlerHandlerVtable[] __asm__("d_09727ad4");
void destroyMostHandlerBAPHandler(int *self) __asm__("FUN_089ed01c");
void destroyMostHandlerBAPHandler(int *self)
{
    *(char **)self = gMostHandlerHandlerVtable;
    self[9] = 0;
    destroyMostHandlerBase(self);
}
