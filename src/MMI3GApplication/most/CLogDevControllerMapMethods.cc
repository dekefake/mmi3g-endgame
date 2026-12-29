/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLogDevControllerEntry;

class CLogDevControllerMap {
public:
    CLogDevControllerEntry &doAt(int index) __asm__("FUN_09038bd0");
    CLogDevControllerEntry &at(int index) __asm__("FUN_09038c08");
};

CLogDevControllerEntry &CLogDevControllerMap::at(int index)
{
    return doAt(index);
}
