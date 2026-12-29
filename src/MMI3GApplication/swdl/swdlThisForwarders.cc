/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlString;

class CMMEQueryMapEntry;

class CSwdlBase {
public:
    int call(int b, int c, int d) __asm__("FUN_080765ac");
};

class CSwdlMessage : public CSwdlBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804d400");
};

class CSGBluetoothText {
public:
    int equals(int b) __asm__("FUN_0806d7e8");
};

class CSwdlForwarder : public CSGBluetoothText {
public:
    int forward(int b, int c, int d) __asm__("FUN_08609cf4");
};

class CSwdlBase_3 {
public:
    int call(int b, int c, int d) __asm__("FUN_0813706c");
};

class CSwdlForwarder_2 : public CSwdlBase_3 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08609d08");
};

class CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_08305d20");
};

class CSwdlForwarder_3 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_08612a0c");
};

class CSwdlForwarder_4 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_08613d64");
};

class CSwdlForwarder_5 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_0861e984");
};

class CSwdlFileCopyComparator {
public:
    int compareReverse(const CSwdlString &a, const CSwdlString &b) __asm__("FUN_0864c454");
};

class CSwdlForwarder_6 : public CSwdlFileCopyComparator {
public:
    int forward(const CSwdlString &a, const CSwdlString &b) __asm__("FUN_0864ecfc");
};

class CHBString {
public:
    int at(int index) const __asm__("FUN_08077918");
};

class CSwdlForwarder_7 : public CHBString {
public:
    int forward(int index) __asm__("FUN_086e47d8");
};

class CSwdlForwarder_8 : public CSwdlFileCopyComparator {
public:
    int forward(const CSwdlString &a, const CSwdlString &b) __asm__("FUN_086ec6d4");
};

class CHBDate {
public:
    int isValid() __asm__("FUN_08c7cb88");
    int isState() __asm__("FUN_08c7cbf4");
};

class CSwdlForwarder_9 : public CHBDate {
public:
    int forward(int b, int c, int d) __asm__("FUN_08c7cc54");
};

class CSwdlForwarder_10 : public CHBDate {
public:
    int forward(int b, int c, int d) __asm__("FUN_08c7cc68");
};

int CSwdlMessage::forward(int b, int c, int d)
{
    return CSwdlBase::call(b, c, d);
}

int CSwdlForwarder::forward(int b, int c, int d)
{
    return CSGBluetoothText::equals(b);
}

int CSwdlForwarder_2::forward(int b, int c, int d)
{
    return CSwdlBase_3::call(b, c, d);
}

int CSwdlForwarder_3::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}

int CSwdlForwarder_4::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}

int CSwdlForwarder_5::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}

int CSwdlForwarder_6::forward(const CSwdlString &a, const CSwdlString &b)
{
    return compareReverse(a, b);
}

int CSwdlForwarder_7::forward(int index)
{
    return at(index);
}

int CSwdlForwarder_8::forward(const CSwdlString &a, const CSwdlString &b)
{
    return compareReverse(a, b);
}

int CSwdlForwarder_9::forward(int b, int c, int d)
{
    return CHBDate::isValid();
}

int CSwdlForwarder_10::forward(int b, int c, int d)
{
    return CHBDate::isState();
}
