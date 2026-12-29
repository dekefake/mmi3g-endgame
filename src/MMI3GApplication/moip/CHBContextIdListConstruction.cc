/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CMostFunctionIdListC2Ei=0x0806b5d4 _ZN16CHBContextIdListC1Eii=0x08df3034 */

class CMostFunctionIdList {
public:
    CMostFunctionIdList(int value);

    int m_0[4];
};

class CHBContextIdList : public CMostFunctionIdList {
public:
    CHBContextIdList(int value1, int value2);

private:
    int m_16;
};

CHBContextIdList::CHBContextIdList(int value1, int value2)
    : CMostFunctionIdList(value2)
{
    m_16 = value1;
}
