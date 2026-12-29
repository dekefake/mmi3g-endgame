/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CKdvPool;
class CStartInfo;

class CStartInfo {
public:
    int createKdvPool() __asm__("FUN_08ed5fd8");
    int createKdvPool2() __asm__("FUN_08ed611c");
};

class CKdvPool {
public:
    int m_0[2];
    int m_8;
    int m_12[10];
    int m_52;
};

CKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");
extern CKdvPool *s_startInfoValue __asm__("d_09a5bfa0");

int CStartInfo::createKdvPool()
{
    CKdvPool *kdvPool = s_startInfoValue;
    if (!kdvPool)
        kdvPool = ::createKdvPool();
    return kdvPool->m_52;
}

int CStartInfo::createKdvPool2()
{
    CKdvPool *kdvPool = s_startInfoValue;
    if (!kdvPool)
        kdvPool = ::createKdvPool();
    return kdvPool->m_8;
}
