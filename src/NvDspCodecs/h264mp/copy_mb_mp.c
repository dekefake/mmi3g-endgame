typedef struct {
    unsigned words[21];
} CopyBlock84;

void fn_80903120(CopyBlock84 *dst, const CopyBlock84 *src)
{
    *dst = *src;
}
