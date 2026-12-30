/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN18CAGetFFSDataTargetC1Ev=0x086e6200 _ZN18CAGetFFSDataTargetD1Ev=0x086e6554 _ZN14CDirInfoReaderC1Ev=0x08698d6c _Znwj=0x0807e738 */

void *operator new(unsigned) throw();

class CAGetFFSDataTarget
{
public:
    CAGetFFSDataTarget();
    ~CAGetFFSDataTarget();
    int open(const char *path, int flags, int mode) __asm__("FUN_086e6970");
    int read(char *value) __asm__("FUN_086e6920");
    int close() __asm__("FUN_086e63c4");
    int m_0[50];
    char m_type;
};

class CDirInfoReader
{
public:
    CDirInfoReader();
    int m_0[13];
};

CDirInfoReader *createDirInfoReader(const char *path) __asm__("FUN_0868cfa0");

CDirInfoReader *createDirInfoReader(const char *path)
{
    CAGetFFSDataTarget target;
    if (!target.open(path, 0, 1))
        return 0;
    if (!target.read(&target.m_type))
        return 0;
    if (!target.m_type)
        return new CDirInfoReader;
    target.close();
    return 0;
}
