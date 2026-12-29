/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SXmlWriterData;

class CGMapTestReport {
public:
    void endThreads() __asm__("FUN_09359250");
};

class CGMapViewXmlConfiguration {
public:
    int setFileAccess(int access) __asm__("FUN_0935a42e");
};

class CGXmlWriter {
public:
    const char *cityName() const __asm__("FUN_09359e88");

    int m_0[2];
    SXmlWriterData *m_8;
};

class SXmlWriterData {
public:
    char m_0[17];
    char m_17;
};

void CGMapTestReport::endThreads()
{
}

const char *CGXmlWriter::cityName() const
{
    return &m_8->m_17;
}

int CGMapViewXmlConfiguration::setFileAccess(int access)
{
    return 0;
}
