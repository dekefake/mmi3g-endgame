/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHddMgrIntClientBase {
public:
    void responseRemountPartition(const int &partition, int mode, const int &failed) __asm__("FUN_09033070");
    void notify2() __asm__("FUN_09033124");
};

class CSyncSourceResourceDescriptor {
public:
    unsigned source() const __asm__("FUN_090339d0");

    int m_0[2];
    unsigned char m_source;
};

int hbNotSupported() __asm__("FUN_08070064");

void CSPHddMgrIntClientBase::responseRemountPartition(const int &partition, int mode, const int &failed)
{
    hbNotSupported();
}

void CSPHddMgrIntClientBase::notify2()
{
}

unsigned CSyncSourceResourceDescriptor::source() const
{
    return m_source;
}
