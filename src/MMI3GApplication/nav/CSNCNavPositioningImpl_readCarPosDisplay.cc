/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN22SNavCarDisplayPositionC1Ev=0x081d5cdc _ZN22SNavCarDisplayPositionD1Ev=0x081d5d0c */
#pragma interface

struct SCarPosDisplayMessage {
    int m_0[3];
    int m_x;
    int m_y;
    int m_heading;
    int m_speed;
    char m_isOnRoad;
    int m_roadClass;
    int m_roadKind;
    int m_country;
    int m_state;
    int m_tile;
    int m_segment;
    int m_level;
    int m_offset;
};

class CNavSegmentId {
public:
    void set(int tile, int segment, int level, int offset) __asm__("FUN_081b047c");

private:
    int m_0[5];
};

struct SNavCarDisplayPosition {
    SNavCarDisplayPosition();
    ~SNavCarDisplayPosition();

    int m_x;
    int m_y;
    short m_heading;
    int m_speed;
    int m_isOnRoad;
    int m_roadClass;
    int m_roadKind;
    int m_country;
    int m_state;
    CNavSegmentId m_segment;
};

class CNavPosObject {
public:
    virtual ~CNavPosObject();

private:
    int m_4[4];
};

class CSNCNavPositioningStub {
public:
    virtual ~CSNCNavPositioningStub();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void updateCarPosDisplay(const SNavCarDisplayPosition &position);
};

class CSNCNavPositioningImpl : public CNavPosObject, public CSNCNavPositioningStub {
public:
    void readCarPosDisplay(const SCarPosDisplayMessage *message) __asm__("FUN_081e72c0");
};

void CSNCNavPositioningImpl::readCarPosDisplay(const SCarPosDisplayMessage *message)
{
    SNavCarDisplayPosition position;
    position.m_x = message->m_x;
    position.m_y = message->m_y;
    position.m_heading = message->m_heading;
    position.m_speed = message->m_speed;
    position.m_isOnRoad = message->m_isOnRoad != 0;
    position.m_roadClass = message->m_roadClass;
    position.m_roadKind = message->m_roadKind;
    position.m_country = message->m_country;
    position.m_state = message->m_state;
    position.m_segment.set(message->m_tile, message->m_segment, message->m_level, message->m_offset);
    updateCarPosDisplay(position);
}
