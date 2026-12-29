/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaResultSet;

class CFakeQueryMap {
public:
    CMediaResultSet *&doAt(int i) __asm__("FUN_087d9314");
    CMediaResultSet *&at(int i) __asm__("FUN_087d9364");
};

CMediaResultSet *&CFakeQueryMap::at(int i)
{
    return doAt(i);
}
