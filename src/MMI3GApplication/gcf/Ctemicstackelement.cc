/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CtemicscpCallback;

class GCFStruct;

class Ctemicstackelement {
public:
    GCFStruct *gcfStruct() __asm__("FUN_089ec94c");
    CtemicscpCallback *callback() __asm__("FUN_089ec95c");

private:
    int m_pad0;
    GCFStruct *m_gcfStruct;
    CtemicscpCallback *m_8;
};

GCFStruct *Ctemicstackelement::gcfStruct()
{
    return m_gcfStruct;
}

CtemicscpCallback *Ctemicstackelement::callback()
{
    return m_8;
}
