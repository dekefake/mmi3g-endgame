/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRCaptureListMember72Base {
public:
    int invoke(int b, int c, int d) __asm__("FUN_092a48d4");
};

class CGGRCaptureListMember72Part {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0936d28c");
};

extern CGGRCaptureListMember72Part g_CMapviewerService_9 __asm__("d_09d8c108");

extern CGGRCaptureListMember72Part g_CMapviewerService_9 __asm__("d_09d8c108");

class CGGRCaptureListMember72 : public CGGRCaptureListMember72Base {
public:
    int call(int unused, int c, int d) __asm__("FUN_092a48f8");
};

int CGGRCaptureListMember72::call(int unused, int c, int d)
{
    return CGGRCaptureListMember72Base::invoke(0, c, d);
}
