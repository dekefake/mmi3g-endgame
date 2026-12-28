/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OACore;

struct OACore *ObjectAccessCore_FreeName(struct OACore *db) __asm__("FUN_08079480");
void ObjectAccessCore_SetError(struct OACore *db, const char *msg) __asm__("FUN_080794b0");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");

int ObjectAccessCore_ToIntArray(struct OACore *db, char **rows, int n, int **out) __asm__("FUN_08079b48");

int ObjectAccessCore_ToIntArray(struct OACore *db, char **rows, int n, int **out)
{
    int ret = 1;
    int i;

    if (ObjectAccessCore_FreeName(db) == 0)
        ret = 4;
    else if (rows == 0)
        ret = 4;
    else if (out == 0)
        ret = 4;
    else if (*out != 0)
        ret = 4;
    else {
        *out = internStarRec_PAL_calloc(n, 4);
        if (*out == 0) {
            ObjectAccessCore_SetError(db, "function call StarRec_PAL_calloc() failed");
            ret = 6;
        } else {
            for (i = 0; i < n; i++)
                (*out)[i] = StarRec_PAL_atoi32(rows[i + 1]);
        }
    }
    return ret;
}
