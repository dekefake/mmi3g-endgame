/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CKdvPool;
class CStartInfo;

class CKdvPool {
public:
    int m_0[2];
    int m_8;
};

class CStartInfo {
public:
    static void createKdvPool(int value) __asm__("FUN_08ed5f70");
};

CKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");

extern CKdvPool *s_startInfoValue __asm__("d_09a5bfa0");

void CStartInfo::createKdvPool(int value)
{
    CKdvPool *kdvPool = s_startInfoValue;
    if (!kdvPool)
        kdvPool = ::createKdvPool();
    kdvPool->m_8++;
}
