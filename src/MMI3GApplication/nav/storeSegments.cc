/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMrdClient;

int storeSegmentsMessage(const SMrdClient *, const void *, int) __asm__("FUN_081e6724");
int storeSegments(const SMrdClient *client, const void *data, int size) __asm__("FUN_081e67c0");

int storeSegments(const SMrdClient *client, const void *data, int size)
{
    return storeSegmentsMessage(client, data, size);
}
