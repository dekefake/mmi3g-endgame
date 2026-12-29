/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD2Ev=0x08077774 _ZN24CPersistenceResponseDataD1Ev=0x088cb4c8 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CPersistenceResponseData : public CHBString {
public:
    ~CPersistenceResponseData();

private:
    CPersistenceData m_4;
};

CPersistenceResponseData::~CPersistenceResponseData()
{
}
