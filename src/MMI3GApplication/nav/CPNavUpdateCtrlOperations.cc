/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN14CNavStringListD1Ev=0x0804d4b0 */

class CNavFileName;
class CNavStringList;
class CPNavUpdateCtrl;

class CNavFileName {
public:
    int exists() __asm__("FUN_08589d00");
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    int m_pad0[4];
};

class CPNavUpdateCtrl {
public:
    int hasAciosDbIni() __asm__("FUN_0858ab0c");
    void startWorkerThread(int, int, CNavStringList *) __asm__("FUN_0858cbd4");
    void readSignature(int) __asm__("FUN_0858d3ec");
};

extern CNavFileName g_aciosDbIni __asm__("d_09ce0c40");

int CPNavUpdateCtrl::hasAciosDbIni()
{
    return g_aciosDbIni.exists();
}

void CPNavUpdateCtrl::readSignature(int path)
{
    CNavStringList list;
    startWorkerThread(7, path, &list);
}
