/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CStringList {
public:
    void clear() __asm__("FUN_0806e1c4");

    int m_0;
};

class CASWDLFileCopyManager {
public:
    void clear() __asm__("FUN_0864388c");

private:
    int m_0[52];
    CStringList m_208;
};

void CASWDLFileCopyManager::clear()
{
    m_208.clear();
}
