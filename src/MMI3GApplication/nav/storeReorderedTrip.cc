/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SRouteClient;

int storeRouteMessage(const SRouteClient *, const void *, int) __asm__("FUN_081ed3c8");
int storeReorderedTrip(const SRouteClient *client, const void *data, int size) __asm__("FUN_081ed494");

int storeReorderedTrip(const SRouteClient *client, const void *data, int size)
{
    return storeRouteMessage(client, data, size);
}
