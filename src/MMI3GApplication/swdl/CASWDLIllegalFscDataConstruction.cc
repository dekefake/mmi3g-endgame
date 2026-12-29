/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CASWDLIllegalFscData=0x095bf264 _ZN17CSWIllegalFscListC1Ev=0x0869bb10 _ZN20CASWDLIllegalFscDataC1Ev=0x0869da18 */

#pragma interface

class CSWIllegalFscList {
public:
    CSWIllegalFscList();

    int m_0;
};

class CASWDLIllegalFscData {
public:
    CASWDLIllegalFscData();
    virtual ~CASWDLIllegalFscData();

private:
    CSWIllegalFscList m_4;
};

CASWDLIllegalFscData::CASWDLIllegalFscData()
{
}
