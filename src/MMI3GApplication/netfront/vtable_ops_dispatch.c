/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing */

typedef int (*DispatchMethod)(void *, int, int, int);
typedef void (*VoidDispatchMethod)(void *, int, int, int);

typedef struct DispatchOps {
    DispatchMethod slot[48];
} DispatchOps;

typedef struct VoidDispatchOps {
    VoidDispatchMethod slot[48];
} VoidDispatchOps;

typedef struct DispatchObject {
    DispatchOps *ops;
} DispatchObject;

typedef struct VoidDispatchObject {
    VoidDispatchOps *ops;
} VoidDispatchObject;

typedef struct CanvasDevice {
    int reserved;
    VoidDispatchOps *ops;
} CanvasDevice;

int widgetDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08a3d4ba");
int widgetDispatchB(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08a3d4d8");
void widgetNotify(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08a3d4f6");
int widgetDispatchC(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08a3d9d0");
int transferDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b066d4");
int engineDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b40bd6");
int engineDispatchB(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b40bf4");
int engineDispatchC(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b40c12");
int engineExtDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b40dbc");
int engineExtDispatchB(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b40ddc");
int engineExtDispatchC(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b41074");
int engineExtDispatchD(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b41094");
int engineExtDispatchE(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b410b4");
int styleDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b804cc");
int styleDispatchB(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b804ea");
void instanceReset(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b80508");
void loadCacheClear(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b8055c");
int styleDispatchC(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b806c4");
void xmlNotify(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9dff0");
void xmlNotifyB(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e0cc");
void xmlNotifyC(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e0e8");
void xmlNotifyD(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e12c");
void xmlNotifyE(VoidDispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e148");
int xmlDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e18a");
int xmlDispatchB(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e1a8");
int xmlDispatchC(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e2d6");
int xmlDispatchD(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e2f4");
int xmlDispatchE(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e312");
int xmlDispatchF(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e414");
int xmlDispatchG(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e432");
int xmlDispatchH(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e450");
int xmlDispatchI(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e46e");
int xmlDispatchJ(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e48c");
int xmlDispatchK(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e4aa");
int xmlDispatchL(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08b9e4c8");
void xmlCanvasOp(CanvasDevice *dev, int b, int c, int d) __asm__("FUN_08ba243c");
void canvasMove(CanvasDevice *dev, int b, int c, int d) __asm__("FUN_08ba2458");
void xmlCanvasOpB(CanvasDevice *dev, int b, int c, int d) __asm__("FUN_08ba2690");
int xmlDispatchM(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08baae00");
int xmlSafeDispatch(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08bab992");
int xmlSafeDispatchB(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08bab9b8");
int xmlSafeDispatchC(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babc26");
int xmlSafeDispatchD(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babc90");
int xmlSafeDispatchE(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babd30");
int xmlSafeDispatchF(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babd56");
int xmlSafeDispatchG(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babd7c");
int xmlSafeDispatchH(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babde0");
int xmlSafeDispatchI(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babe06");
int xmlSafeDispatchJ(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babe2c");
int xmlSafeDispatchK(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babe52");
int xmlSafeDispatchL(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babe78");
int xmlSafeDispatchM(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babe9e");
int xmlSafeDispatchN(DispatchObject *obj, int b, int c, int d) __asm__("FUN_08babec4");

int widgetDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[2])
        return obj->ops->slot[2](obj, b, c, d);
    return 0;
}

int widgetDispatchB(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[7])
        return obj->ops->slot[7](obj, b, c, d);
    return 0;
}

void widgetNotify(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[9])
        obj->ops->slot[9](obj, b, c, d);
}

int widgetDispatchC(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[4])
        return obj->ops->slot[4](obj, b, c, d);
    return 0;
}

int transferDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[5])
        return obj->ops->slot[5](obj, b, c, d);
    return -1;
}

int engineDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[10])
        return obj->ops->slot[10](obj, b, c, d);
    return -1;
}

int engineDispatchB(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[11])
        return obj->ops->slot[11](obj, b, c, d);
    return -1;
}

int engineDispatchC(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[12])
        return obj->ops->slot[12](obj, b, c, d);
    return -1;
}

int engineExtDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[18])
        return obj->ops->slot[18](obj, b, c, d);
    return -1;
}

int engineExtDispatchB(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[19])
        return obj->ops->slot[19](obj, b, c, d);
    return -10;
}

int engineExtDispatchC(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[21])
        return obj->ops->slot[21](obj, b, c, d);
    return 0;
}

int engineExtDispatchD(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[22])
        return obj->ops->slot[22](obj, b, c, d);
    return 0;
}

int engineExtDispatchE(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[23])
        return obj->ops->slot[23](obj, b, c, d);
    return 0;
}

int styleDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[1])
        return obj->ops->slot[1](obj, b, c, d);
    return 0;
}

int styleDispatchB(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[2])
        return obj->ops->slot[2](obj, b, c, d);
    return 4;
}

void instanceReset(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[3])
        obj->ops->slot[3](obj, b, c, d);
}

void loadCacheClear(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[5])
        obj->ops->slot[5](obj, b, c, d);
}

int styleDispatchC(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[0])
        return obj->ops->slot[0](obj, b, c, d);
    return 4;
}

void xmlNotify(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[4])
        obj->ops->slot[4](obj, b, c, d);
}

void xmlNotifyB(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[4])
        obj->ops->slot[4](obj, b, c, d);
}

void xmlNotifyC(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[3])
        obj->ops->slot[3](obj, b, c, d);
}

void xmlNotifyD(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[5])
        obj->ops->slot[5](obj, b, c, d);
}

void xmlNotifyE(VoidDispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[6])
        obj->ops->slot[6](obj, b, c, d);
}

int xmlDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[8])
        return obj->ops->slot[8](obj, b, c, d);
    return -1;
}

int xmlDispatchB(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[5])
        return obj->ops->slot[5](obj, b, c, d);
    return 0;
}

int xmlDispatchC(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[2])
        return obj->ops->slot[2](obj, b, c, d);
    return 0;
}

int xmlDispatchD(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[3])
        return obj->ops->slot[3](obj, b, c, d);
    return 0;
}

int xmlDispatchE(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[4])
        return obj->ops->slot[4](obj, b, c, d);
    return 0;
}

int xmlDispatchF(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[6])
        return obj->ops->slot[6](obj, b, c, d);
    return 0;
}

int xmlDispatchG(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[5])
        return obj->ops->slot[5](obj, b, c, d);
    return 0;
}

int xmlDispatchH(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[10])
        return obj->ops->slot[10](obj, b, c, d);
    return 0;
}

int xmlDispatchI(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[1])
        return obj->ops->slot[1](obj, b, c, d);
    return 0;
}

int xmlDispatchJ(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[9])
        return obj->ops->slot[9](obj, b, c, d);
    return 0;
}

int xmlDispatchK(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[8])
        return obj->ops->slot[8](obj, b, c, d);
    return 0;
}

int xmlDispatchL(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[7])
        return obj->ops->slot[7](obj, b, c, d);
    return 0;
}

void xmlCanvasOp(CanvasDevice *dev, int b, int c, int d)
{
    if (dev->ops->slot[4])
        dev->ops->slot[4](dev, b, c, d);
}

void canvasMove(CanvasDevice *dev, int b, int c, int d)
{
    if (dev->ops->slot[5])
        dev->ops->slot[5](dev, b, c, d);
}

void xmlCanvasOpB(CanvasDevice *dev, int b, int c, int d)
{
    if (dev->ops->slot[11])
        dev->ops->slot[11](dev, b, c, d);
}

int xmlDispatchM(DispatchObject *obj, int b, int c, int d)
{
    if (obj->ops->slot[0])
        return obj->ops->slot[0](obj, b, c, d);
    return 4;
}

int xmlSafeDispatch(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[1])
        return obj->ops->slot[1](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchB(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[2])
        return obj->ops->slot[2](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchC(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[4])
        return obj->ops->slot[4](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchD(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[6])
        return obj->ops->slot[6](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchE(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[7])
        return obj->ops->slot[7](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchF(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[9])
        return obj->ops->slot[9](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchG(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[10])
        return obj->ops->slot[10](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchH(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[1])
        return obj->ops->slot[1](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchI(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[2])
        return obj->ops->slot[2](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchJ(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[3])
        return obj->ops->slot[3](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchK(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[4])
        return obj->ops->slot[4](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchL(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[5])
        return obj->ops->slot[5](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchM(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[6])
        return obj->ops->slot[6](obj, b, c, d);
    return 0;
}

int xmlSafeDispatchN(DispatchObject *obj, int b, int c, int d)
{
    if (obj && obj->ops->slot[7])
        return obj->ops->slot[7](obj, b, c, d);
    return 0;
}
