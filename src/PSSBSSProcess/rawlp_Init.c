/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct rawlp {
    struct rawlp *self;
    char name[20];
    int arg;
    int len;
    int f32;
};

int rawlp_Init(void *pData) __asm__("FUN_080aeae8");

int rawlp_Init(void *pData)
{
    struct rawlp *h = 0;

    if (!pData)
        return 4;
    h = pData;
    h->name[0] = 0;
    h->self = h;
    h->arg = 0;
    h->len = 0;
    h->f32 = 0;
    return 0;
}
