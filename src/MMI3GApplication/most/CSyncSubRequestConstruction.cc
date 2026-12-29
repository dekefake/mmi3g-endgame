/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CSyncSubRequest=0x0997ec40 _ZN23CSyncResourceDescriptorC2Ev=0x090434c8 _ZN15CSyncSubRequestC1Ei=0x09036c08 */

#pragma interface

class CSyncResourceDescriptor {
public:
    CSyncResourceDescriptor();
    virtual ~CSyncResourceDescriptor();

    int m_4;
};

class CSyncSubRequest : public CSyncResourceDescriptor {
public:
    CSyncSubRequest(int value);
    virtual ~CSyncSubRequest();
    void init(int value7) __asm__("FUN_09043540");

private:
    short m_8;
};

CSyncSubRequest::CSyncSubRequest(int value)
{
    m_8 = value;
    init(4);
}
