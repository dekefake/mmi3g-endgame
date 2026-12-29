/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPackageReader;
class CPackageReaderItem;

class CPackageReader {
public:
    static void forward(CPackageReader *packageReader) __asm__("FUN_08e97844");
    static void forward2(CPackageReader *packageReader) __asm__("FUN_08e97864");
    static int forward3(CPackageReader *packageReader) __asm__("FUN_08e97884");
    static int forward4(CPackageReader *packageReader) __asm__("FUN_08e984f0");
    static void forward5(CPackageReader *packageReader) __asm__("FUN_08e98516");
    static void forward6(CPackageReader *packageReader) __asm__("FUN_08e98a88");
    static void forward7(CPackageReader *packageReader) __asm__("FUN_08e98aa8");
    static int forward8(CPackageReader *packageReader) __asm__("FUN_08e98ac8");

    int m_0[17];
    CPackageReaderItem *m_68;
};

class CPackageReaderItem {
public:
    int (*m_0)(CPackageReaderItem *);
    void (*m_4)(CPackageReaderItem *);
    int m_8[11];
    void (*m_52)(CPackageReaderItem *);
    void (*m_56)(CPackageReaderItem *);
    int (*m_60)(CPackageReaderItem *);
};

void CPackageReader::forward(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        packageReader->m_68->m_52(packageReader->m_68);
}

void CPackageReader::forward2(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        packageReader->m_68->m_56(packageReader->m_68);
}

int CPackageReader::forward3(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        return packageReader->m_68->m_60(packageReader->m_68);
    return 0;
}

int CPackageReader::forward4(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        return packageReader->m_68->m_0(packageReader->m_68);
    return 0;
}

void CPackageReader::forward5(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        packageReader->m_68->m_4(packageReader->m_68);
}

void CPackageReader::forward6(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        packageReader->m_68->m_52(packageReader->m_68);
}

void CPackageReader::forward7(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        packageReader->m_68->m_56(packageReader->m_68);
}

int CPackageReader::forward8(CPackageReader *packageReader)
{
    if (packageReader && packageReader->m_68)
        return packageReader->m_68->m_60(packageReader->m_68);
    return 0;
}
