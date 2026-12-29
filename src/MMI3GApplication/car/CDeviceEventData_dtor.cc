/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDeviceEventDataD1Ev=0x08744cb0 _ZN20CDeviceEventDataBaseD2Ev=0x08744c80 */

class CDeviceEventDataBase {
public:
    ~CDeviceEventDataBase();
};

class CDeviceEventData : public CDeviceEventDataBase {
public:
    ~CDeviceEventData();

private:
    int m_data[7];
};

CDeviceEventData::~CDeviceEventData()
{
}
