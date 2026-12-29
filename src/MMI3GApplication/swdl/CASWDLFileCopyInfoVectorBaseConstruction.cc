/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CASWDLFileCopyInfoVectorBase=0x095afd2c _ZN32CASWDLFileCopyInfoVectorBaseDataD1Ev=0x0863ca70 _ZN28CASWDLFileCopyInfoVectorBaseD1Ev=0x0863caf0 _ZN28CASWDLFileCopyInfoVectorBaseD0Ev=0x0863cb10 _ZdlPv=0x0807e414 */

#pragma interface

class CASWDLFileCopyInfoVectorBaseData {
public:
    ~CASWDLFileCopyInfoVectorBaseData();

    int m_0;
};

class CASWDLFileCopyInfoVectorBase {
public:
    virtual ~CASWDLFileCopyInfoVectorBase();

private:
    CASWDLFileCopyInfoVectorBaseData m_4;
};

CASWDLFileCopyInfoVectorBase::~CASWDLFileCopyInfoVectorBase()
{
}
