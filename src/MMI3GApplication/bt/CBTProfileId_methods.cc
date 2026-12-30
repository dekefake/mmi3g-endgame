/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CHBMemoryStream;

class SData {
public:
    char m_data0[1];
};

class CBTProfileId {
public:
    void update(CHBMemoryStream &payload) __asm__("FUN_08f6d3e0");

    short m_0;
    SData m_2;
    SData m_3;
};

class CHBMemoryStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(SData *, int) const;
};

int serviceUuid(CHBMemoryStream &) __asm__("FUN_08f6eed0");

void CBTProfileId::update(CHBMemoryStream &payload)
{
    m_0 = serviceUuid(payload);
    payload.vf14(&m_2, 1);
    payload.vf14(&m_3, 1);
}
