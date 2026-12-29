/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CLogFuncSearchArrayWindowDataBaseD2Ev=0x08c7dd98 _ZN29CLogFuncSearchArrayWindowDataD1Ev=0x08c7ddb0 */

class CLogFuncSearchArrayWindowDataBase {
public:
    ~CLogFuncSearchArrayWindowDataBase();

    int m_0;
};

class CLogFuncSearchArrayWindowData : public CLogFuncSearchArrayWindowDataBase {
public:
    ~CLogFuncSearchArrayWindowData();
};

CLogFuncSearchArrayWindowData::~CLogFuncSearchArrayWindowData()
{
}
