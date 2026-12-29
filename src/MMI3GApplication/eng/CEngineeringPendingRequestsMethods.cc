/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class EngRequest;
class SKeyEntry;

class CKeyEntryList {
public:
    SKeyEntry &at(signed char index) const __asm__("FUN_08921984");

    int m_0;
};

class CEngineeringPendingRequests : public CKeyEntryList {
public:
    EngRequest &at(signed char index) __asm__("FUN_089219bc");
};

class EngRequest {
public:
    int m_0;
};

class SKeyEntry {
public:
    int m_0[2];
    EngRequest m_8;
};

EngRequest &CEngineeringPendingRequests::at(signed char index)
{
    return CKeyEntryList::at(index).m_8;
}
