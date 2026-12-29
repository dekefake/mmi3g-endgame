/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CAmpParameter {
public:
    int intValue() __asm__("FUN_0809e6ec");

    int m_0;
};

class CAmpStreamProperty {
public:
    CHBMemoryStream *value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CFblockParameter {
public:
    int number() const __asm__("FUN_0809d514");

    int m_0;
};

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CQueryAllocationMethod {
public:
    unsigned char kind() __asm__("FUN_0904e044");

    int m_0[89];
    CHBParaTag m_kind;
};

class CReleaseAllMethod {
public:
    unsigned char application() __asm__("FUN_0904dd5c");

    int m_0[89];
    CHBParaTag m_application;
};

class CReleaseResourceMethod {
public:
    int job() __asm__("FUN_0904d7a0");
    int application() __asm__("FUN_0904d7bc");

    int m_0[89];
    CAmpParameter m_application;
    int m_360[4];
    CFblockParameter m_job;
};

class CRequestResourceMethod {
public:
    unsigned char application() __asm__("FUN_0904d464");
    int priority() __asm__("FUN_0904d480");
    unsigned char type() __asm__("FUN_0904d49c");
    CHBMemoryStream *descriptor() __asm__("FUN_0904d4b8");

    int m_0[89];
    CAmpParameter m_priority;
    int m_360[10];
    CAmpStreamProperty m_descriptor;
    int m_404[16];
    CHBParaTag m_type;
    int m_472[5];
    CHBParaTag m_application;
};

unsigned char CRequestResourceMethod::application()
{
    return m_application.currentValue();
}

int CRequestResourceMethod::priority()
{
    return m_priority.intValue();
}

unsigned char CRequestResourceMethod::type()
{
    return m_type.currentValue();
}

CHBMemoryStream *CRequestResourceMethod::descriptor()
{
    return m_descriptor.value();
}

int CReleaseResourceMethod::job()
{
    return m_job.number();
}

int CReleaseResourceMethod::application()
{
    return m_application.intValue();
}

unsigned char CReleaseAllMethod::application()
{
    return m_application.currentValue();
}

unsigned char CQueryAllocationMethod::kind()
{
    return m_kind.currentValue();
}
