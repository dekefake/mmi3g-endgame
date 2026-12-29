/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CApplicationMonitorDataBaseD2Ev=0x08de1a7c _ZN23CApplicationMonitorDataD1Ev=0x08de1ad8 */

class CApplicationMonitorDataBase {
public:
    ~CApplicationMonitorDataBase();

    int m_0;
};

class CApplicationMonitorData : public CApplicationMonitorDataBase {
public:
    ~CApplicationMonitorData();
};

CApplicationMonitorData::~CApplicationMonitorData()
{
}
