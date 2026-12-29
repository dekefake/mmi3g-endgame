/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CNavGpsPositionDataD1Ev=0x08e3874c _ZN21CSNCNavMapRequestDataD1Ev=0x081db9fc */

class CNavGpsPositionData {
public:
    ~CNavGpsPositionData();

    int m_0;
};

class CSNCNavMapRequestData {
public:
    ~CSNCNavMapRequestData();

private:
    CNavGpsPositionData m_0;
    int m_4[2];
    CNavGpsPositionData m_12;
    int m_16[2];
    CNavGpsPositionData m_24;
    int m_28[2];
    CNavGpsPositionData m_36;
};

CSNCNavMapRequestData::~CSNCNavMapRequestData()
{
}
