/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SharedMemAccess {
    void *mutex;
    void *data;
    unsigned int size;
};

void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");

int SharedMemAccess_Destroy(struct SharedMemAccess **pp) __asm__("FUN_0805c768");
int SharedMemAccess_Create(struct SharedMemAccess **pp, unsigned int size, const void *init) __asm__("FUN_0805c7cc");
int SharedMemAccess_Set(struct SharedMemAccess *s, const void *value) __asm__("FUN_0805c884");
int SharedMemAccess_Get(struct SharedMemAccess *s, void *value) __asm__("FUN_0805c8e8");

int SharedMemAccess_Destroy(struct SharedMemAccess **pp)
{
    int ret = 0;

    if (pp == 0)
        ret = 3;
    else if (*pp == 0)
        ret = 3;
    else {
        if ((*pp)->mutex != 0 && StarRec_PAL_MutexDeInit(&(*pp)->mutex) != 0)
            ret = 1;
        if ((*pp)->data != 0) {
            internStarRec_PAL_free((*pp)->data);
            (*pp)->data = 0;
        }
        internStarRec_PAL_free(*pp);
        *pp = 0;
    }
    return ret;
}

int SharedMemAccess_Create(struct SharedMemAccess **pp, unsigned int size, const void *init)
{
    int ret = 1;

    if (pp == 0)
        ret = 3;
    else if (*pp != 0)
        ret = 3;
    else if (size == 0)
        ret = 3;
    else if ((*pp = internStarRec_PAL_malloc(sizeof(struct SharedMemAccess))) == 0)
        ret = 2;
    else {
        StarRec_PAL_memset(*pp, 0, sizeof(struct SharedMemAccess));
        (*pp)->size = size;
        if (StarRec_PAL_MutexInit(&(*pp)->mutex) == 0) {
            if (((*pp)->data = internStarRec_PAL_malloc(size)) == 0)
                ret = 2;
            else if (init != 0) {
                StarRec_PAL_memcpy((*pp)->data, init, size);
                ret = 0;
            } else {
                StarRec_PAL_memset((*pp)->data, 0, size);
                ret = 0;
            }
        }
        if (ret != 0)
            SharedMemAccess_Destroy(pp);
    }
    return ret;
}

int SharedMemAccess_Set(struct SharedMemAccess *s, const void *value)
{
    int ret = 0;

    if (s == 0)
        ret = 3;
    else if (value == 0)
        ret = 3;
    else if (StarRec_PAL_MutexWait(s->mutex) != 0)
        ret = 1;
    else {
        if (s->data == 0)
            ret = 1;
        else
            StarRec_PAL_memcpy(s->data, value, s->size);
        if (StarRec_PAL_MutexSignal(s->mutex) != 0)
            ret = 1;
    }
    return ret;
}

int SharedMemAccess_Get(struct SharedMemAccess *s, void *value)
{
    int ret = 0;

    if (s == 0)
        ret = 3;
    else if (value == 0)
        ret = 3;
    else if (StarRec_PAL_MutexWait(s->mutex) != 0)
        ret = 1;
    else {
        if (s->data == 0)
            ret = 1;
        else
            StarRec_PAL_memcpy(value, s->data, s->size);
        if (StarRec_PAL_MutexSignal(s->mutex) != 0)
            ret = 1;
    }
    return ret;
}
