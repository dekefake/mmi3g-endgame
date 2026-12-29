/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CStartSpellerActionData;
class CStartViewActionData;
class CVCardParserAdbAction4Data;
class CVCardParserAdbActionData;
class CViewWindowActionData;

class SStartSpellerActionState {
public:
    int m_0;
};

class CStartSpellerAction {
public:
    void vf08() __asm__("FUN_088a6088");

    int m_0[2];
    CStartSpellerActionData *m_8;
    SStartSpellerActionState m_12;
    SStartSpellerActionState m_16;
};

class CStartSpellerActionData {
public:
    void vf08(SStartSpellerActionState *value1, SStartSpellerActionState *value2) __asm__("FUN_088a54ac");
};

class SStartViewActionState {
public:
    int m_0;
};

class CStartViewAction {
public:
    void vf08() __asm__("FUN_088a6048");

    int m_0[2];
    CStartViewActionData *m_8;
    SStartViewActionState m_12;
    SStartViewActionState m_16;
};

class CStartViewActionData {
public:
    void vf08(SStartViewActionState *value1, SStartViewActionState *value2) __asm__("FUN_088a54fc");
};

class SVCardParserAdbActionState {
public:
    int m_0;
};

class CVCardParserAdbAction {
public:
    void vf08() __asm__("FUN_088a60a8");

    int m_0[2];
    CVCardParserAdbActionData *m_8;
    SVCardParserAdbActionState m_12;
};

class SVCardParserAdbAction4State {
public:
    int m_0;
};

class CVCardParserAdbAction4 {
public:
    void vf08() __asm__("FUN_088a6160");

    int m_0[2];
    CVCardParserAdbAction4Data *m_8;
    SVCardParserAdbAction4State m_12;
};

class CVCardParserAdbAction4Data {
public:
    void vf08(SVCardParserAdbAction4State *state) __asm__("FUN_088a0ebc");
};

class CVCardParserAdbActionData {
public:
    void vf08(SVCardParserAdbActionState *state) __asm__("FUN_088a1064");
};

class SViewWindowActionState {
public:
    int m_0;
};

class CViewWindowAction {
public:
    void vf08() __asm__("FUN_088a6068");

    int m_0[2];
    CViewWindowActionData *m_8;
    SViewWindowActionState m_12;
    int m_16;
    SViewWindowActionState m_20;
};

class CViewWindowActionData {
public:
    void vf08(SViewWindowActionState *value1, SViewWindowActionState *value2) __asm__("FUN_088a0e1c");
};

void CStartViewAction::vf08()
{
    m_8->vf08(&m_12, &m_16);
}

void CViewWindowAction::vf08()
{
    m_8->vf08(&m_12, &m_20);
}

void CStartSpellerAction::vf08()
{
    m_8->vf08(&m_12, &m_16);
}

void CVCardParserAdbAction::vf08()
{
    m_8->vf08(&m_12);
}

void CVCardParserAdbAction4::vf08()
{
    m_8->vf08(&m_12);
}
