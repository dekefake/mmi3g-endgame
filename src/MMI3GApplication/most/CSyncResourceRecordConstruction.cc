/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSyncResourceRecord=0x09982e5c _ZN19CSyncResourceRecordC2Ei=0x090453e8 _ZN19CSyncResourceRecordD2Ev=0x09045404 */

#pragma interface

class CSyncResourceRecord {
public:
    CSyncResourceRecord(int value);
    virtual ~CSyncResourceRecord();

private:
    short m_4;
};

CSyncResourceRecord::CSyncResourceRecord(int value)
{
    m_4 = value;
}

CSyncResourceRecord::~CSyncResourceRecord()
{
}
