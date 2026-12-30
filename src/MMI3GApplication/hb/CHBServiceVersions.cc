/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHBServiceVersionC1Eii=0x08084d62 */
class CHBServiceVersion {
public:
    CHBServiceVersion(int major, int minor);

private:
    int m_0[4];
};

class CHBDmsSqlServiceImpl {
public:
    CHBServiceVersion version() const __asm__("FUN_08305fe8");
};

class CBluetoothVariantCodingProviderImpl {
public:
    CHBServiceVersion version() const __asm__("FUN_0903111c");
};

CHBServiceVersion CHBDmsSqlServiceImpl::version() const
{
    return CHBServiceVersion(0, 5);
}

CHBServiceVersion CBluetoothVariantCodingProviderImpl::version() const
{
    return CHBServiceVersion(0, 1);
}
