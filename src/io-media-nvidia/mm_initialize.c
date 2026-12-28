/* asmtree-cflags: -gcc=2.95 -O2 */
/* asmtree-syms: strcmp=0x08045a50 AoAddDirectory=0x08045504 */

int strcmp(const char *a, const char *b);
int AoAddDirectory(const char *path, void *x);

int MmInitialize(const char *path)
{
    if (path && strcmp(path, "NOADDONPATH") == 0)
        return 0;
    if (path)
        AoAddDirectory(path, 0);
    else
        AoAddDirectory("/lib/dll/mmedia", 0);
    return 0;
}
