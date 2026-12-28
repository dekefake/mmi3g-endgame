/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct AC75;
struct GPhoneReq;

void AC75_SimCmd(struct AC75 *d, struct GPhoneReq *req, char *at) __asm__("FUN_08169f64");

void AC75_GetManufacturer(struct AC75 *d, struct GPhoneReq *req) __asm__("FUN_0816a9e4");

void AC75_GetManufacturer(struct AC75 *d, struct GPhoneReq *req)
{
    AC75_SimCmd(d, req, "+CGMI");
}
