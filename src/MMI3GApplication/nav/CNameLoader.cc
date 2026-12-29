/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNameLoaderBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08210bac");
};

class CNameLoader : public CNameLoaderBase {
public:
    int instance(int b, int c, int d) __asm__("FUN_08210c08");
};

int CNameLoader::instance(int b, int c, int d)
{
    return CNameLoaderBase::call(b, c, d);
}
