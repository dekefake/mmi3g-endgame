/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CAdbActionC2Ei=0x088a0854 _ZN16CADBSizeCallbackC1EiP6SData2=0x088a0a54 _ZTV16CADBSizeCallback=0x096915e4 */
#pragma interface

class SData2;
class SData3;
class SData6;

class CAdbAction {
public:
    CAdbAction(int);
    virtual void vf00();

    char m_unused4[8];
};

class CADBSizeCallback : public CAdbAction {
public:
    CADBSizeCallback(int value, SData2 *object);

    int m_12;
};

class CSPHVCardExchangeStub {
public:
    void sendSetSortOrderResponse(const int &) __asm__("FUN_091c3aa0");

    char m_data0[1396];
};

class CAdbActionQueue {
public:
    int finished() __asm__("FUN_08883070");

    char m_data[4];
};

class CVcardexchangeValueList {
public:
    void assign(const int &value) __asm__("FUN_088a0e90");

    char m_unused0[20];
    CSPHVCardExchangeStub m_20;
    CAdbActionQueue m_1416;
};

class SData2 {
public:
    int m_0;
};

class SData4 {
public:
    int m_0;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int update(const CHBString *) __asm__("FUN_08078a84");
};

class SData5 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[8];
    SData6 *m_8;
    int m_12;
    int m_16;
    SData5 m_20;
};

class CVCardExchangePresCtrl {
public:
    int importVCard(const int &, const int &, SData5 *) __asm__("FUN_088a4574");

    char m_data[4];
};

class SData6 {
public:
    CVCardExchangePresCtrl m_0;
};

extern SData3 g_data __asm__("d_0969077c");

int appendText(CHBString *, SData3 *) __asm__("FUN_08078aec");
void joinPath(const CHBString &folder, const CHBString &name, CHBString &path) __asm__("FUN_088a1130");
int importVCard2(SData *data) __asm__("FUN_088a60dc");

CADBSizeCallback::CADBSizeCallback(int value, SData2 *object)
    : CAdbAction(value), m_12(object->m_0)
{
}

void CVcardexchangeValueList::assign(const int &value)
{
    m_20.sendSetSortOrderResponse(value);
    m_1416.finished();
}

void joinPath(const CHBString &folder, const CHBString &name, CHBString &path)
{
    path = folder;
    appendText(&path, &g_data);
    path.update(&name);
}

int importVCard2(SData *data)
{
    return data->m_8->m_0.importVCard(data->m_12, data->m_16, &data->m_20);
}
