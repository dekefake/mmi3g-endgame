/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGrammarNodeRefC1EP12CGrammarWord=0x08e5b9fc _ZN15CGrammarNodeRefD1Ev=0x08e5ba18 _ZN14SSensorMessageC1Ei=0x08eef3c8 _ZN19SSensorMessageEntryC1ERKi=0x08eef414 _ZN18SSensorMessageItemC1EP18CSensorAdapterData=0x08eef42a */
#pragma interface

class CFeatureValueRef;
class CGrammarWord;
class CSensorAdapterData;
class SManeuverMessage;

class CSetValues {
public:
    void append(const CFeatureValueRef &) __asm__("FUN_08e5c944");
};

class CGrammarAlternatives {
public:
    void append(CGrammarWord *grammarWord) __asm__("FUN_08e5c960");

    int m_pad[5];
    CSetValues m_setValues;
};

class CFeatureValueRef {
public:
};

class CGrammarNodeRef : public CFeatureValueRef {
public:
    CGrammarNodeRef(CGrammarWord *);
    ~CGrammarNodeRef();

    int m_pad;
};

class CRingBuffer {
public:
};

class CGpsRingQueue : public CRingBuffer {
public:
    int put(SManeuverMessage *maneuverMessage, unsigned value, int value2) __asm__("FUN_08ea1938");
};

class SRingBuffer {
public:
};

class SotOrderRing : public SRingBuffer {
public:
    int get(void *value, unsigned value2, unsigned &value3, const int &value4) __asm__("FUN_08ea1b64");
};

class SSensorMessageEntry {
public:
    SSensorMessageEntry(const int &);

    int m_pad[109];
};

class SSensorMessageItem {
public:
    SSensorMessageItem(CSensorAdapterData *);

    int m_pad[109];
};

class SSensorMessage {
public:
    SSensorMessage(int);

    int m_pad[109];
};

class CSensorAdapterListener {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessageEntry &);
};

class CSensorAdapterListener2 {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessageItem &);
};

class CSensorAdapterData {
public:
    int m_value;
    int m_value2;
};

class CSensorAdapterListener3 {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessage &);
};

class CSensorAdapterListener4 {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessage &);
};

class CSensorAdapterListener5 {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessage &);
};

class CSensorAdapterListener6 {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessage &);
};

int putRingEvent(CRingBuffer *, SManeuverMessage *, unsigned, int, int, int) __asm__("FUN_08ea17d8");
int getRingItem(SRingBuffer *, void *, unsigned, unsigned &, const int &, int, int) __asm__("FUN_08ea19f8");
void set(CSensorAdapterListener *sensorAdapterListener, int value) __asm__("FUN_08eef4d0");
void set2(CSensorAdapterListener2 *sensorAdapterListener2, int value, int value2) __asm__("FUN_08eef514");
void update(CSensorAdapterListener3 *sensorAdapterListener3) __asm__("FUN_08eef678");
void update2(CSensorAdapterListener4 *sensorAdapterListener4) __asm__("FUN_08eef6b4");
void update3(CSensorAdapterListener5 *sensorAdapterListener5) __asm__("FUN_08eef734");
void update4(CSensorAdapterListener6 *sensorAdapterListener6) __asm__("FUN_08eef770");

void CGrammarAlternatives::append(CGrammarWord *grammarWord)
{
    m_setValues.append(CGrammarNodeRef(grammarWord));
}

int CGpsRingQueue::put(SManeuverMessage *maneuverMessage, unsigned value, int value2)
{
    return putRingEvent(this, maneuverMessage, value, value2, 0, 0);
}

int SotOrderRing::get(void *value, unsigned value2, unsigned &value3, const int &value4)
{
    return getRingItem(this, value, value2, value3, value4, 0, 0);
}

void set(CSensorAdapterListener *sensorAdapterListener, int value)
{
    sensorAdapterListener->v34(SSensorMessageEntry(value));
}

void set2(CSensorAdapterListener2 *sensorAdapterListener2, int value, int value2)
{
    CSensorAdapterData sensorAdapterData;
    sensorAdapterData.m_value2 = value2;
    sensorAdapterData.m_value = value;
    sensorAdapterListener2->v34(SSensorMessageItem(&sensorAdapterData));
}

void update(CSensorAdapterListener3 *sensorAdapterListener3)
{
    sensorAdapterListener3->v34(SSensorMessage(8));
}

void update2(CSensorAdapterListener4 *sensorAdapterListener4)
{
    sensorAdapterListener4->v34(SSensorMessage(10));
}

void update3(CSensorAdapterListener5 *sensorAdapterListener5)
{
    sensorAdapterListener5->v34(SSensorMessage(12));
}

void update4(CSensorAdapterListener6 *sensorAdapterListener6)
{
    sensorAdapterListener6->v34(SSensorMessage(13));
}
