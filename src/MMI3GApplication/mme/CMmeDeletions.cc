/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBrowserMountJobObject {
public:
    virtual ~CBrowserMountJobObject();
};


class CBrowserMountJob {
};

void deleteBrowserMountJobObject(CBrowserMountJobObject *object) __asm__("FUN_08c780c8");
void deleteBrowserMountJobObject(CBrowserMountJobObject *object)
{
    delete object;
}
