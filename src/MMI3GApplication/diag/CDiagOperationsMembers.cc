/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDiagFile;
class CDiagParameter;
class CRBDiagFormat;

class CDiagFile {
public:
    void setName(const char *name) __asm__("FUN_086f4f9c");

    int m_0;
    char m_name[1];
};

class CDiagParameter {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int value();
};

class CRBDiagFormat {
public:
    int format(CDiagParameter *parameter, int *result) __asm__("FUN_093b584c");

    int m_0[13];
    int m_52;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int createResult(int, int) __asm__("FUN_08fd6fa4");
int parameterLength(CDiagParameter *, int) __asm__("FUN_08fd6760");
unsigned textLength(const char *) __asm__("FUN_0804cc08");

void CDiagFile::setName(const char *name)
{
    if (name) {
        unsigned short length = textLength(name);
        copyMemory(m_name, name, length);
        m_name[length] = 0;
    }
}

int CRBDiagFormat::format(CDiagParameter *parameter, int *result)
{
    if (parameter) {
        *result = createResult(0, 0);
        *result = parameter->value();
        m_52 = parameterLength(parameter, 0);
    }
    return 1;
}
