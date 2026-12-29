/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CGNavAppPersistentHandle3getEv=0x0813721c _ZN26CGNavAppPersistentSettings5valueEv=0x08137360 */
class CGNavAppPersistentHandle {
public:
    int *get();
};

class CGNavAppPersistentSettings {
public:
    int value();

private:
    int m_0[60];
    CGNavAppPersistentHandle m_handle;
};

int CGNavAppPersistentSettings::value()
{
    return *m_handle.get();
}
