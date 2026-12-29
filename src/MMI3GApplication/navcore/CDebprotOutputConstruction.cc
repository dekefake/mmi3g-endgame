/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CDebprotPrinterStream=0x09874f50 _ZN14CDebprotStreamC2EPK8SDebprot=0x08e83748 _ZN21CDebprotPrinterStreamC1EPK8SDebprot=0x08e835a4 _ZN14CDebprotOutputD1Ev=0x08e83698 */

#pragma interface

class CDebprotOutputTarget;
class SDebprot;

class CDebprotOutput {
public:
    ~CDebprotOutput();
    void release() __asm__("FUN_08e83698");

    int m_0[25];
    CDebprotOutputTarget *m_stream;
};

class CDebprotOutputTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
};

class CDebprotStream {
public:
    CDebprotStream(const SDebprot *debprot);
    virtual ~CDebprotStream();

    int m_4;
};

class CDebprotPrinterStream : public CDebprotStream {
public:
    CDebprotPrinterStream(const SDebprot *debprot);
    virtual ~CDebprotPrinterStream();

    int m_8;
    int m_12;
};

class SDebprot {
public:
    int m_0[2];
    int m_8;
    int m_12;
};

CDebprotPrinterStream::CDebprotPrinterStream(const SDebprot *debprot)
    : CDebprotStream(debprot)
{
    m_8 = debprot->m_8;
    m_12 = debprot->m_12;
}

void CDebprotOutput::release()
{
    m_stream->v3();
}
