/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMMEQueryMapEntry;

class CBtBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0848921e");
};

class CBtForwarder : public CBtBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0848923c");
};

class CFieldB {
public:
    CFieldB &operator=(const CFieldB &other) __asm__("FUN_0873678e");
};

class CBtForwarder_2 : public CFieldB {
public:
    CFieldB &forward(const CFieldB &other) __asm__("FUN_087367ac");
};

class CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_08305d20");
};

class CBtForwarder_3 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_0881fe5c");
};

class CBtForwarder_4 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_08f606d8");
};

class CBtBase_4 {
public:
    int call(int b, int c, int d) __asm__("FUN_08f6de00");
};

class CBtForwarder_5 : public CBtBase_4 {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f6de38");
};

class CHBOutputStream {
public:
    void writeULong(const unsigned &v) __asm__("FUN_0805e9f6");
};

class CBtForwarder_7 : public CHBOutputStream {
public:
    void forward(const unsigned &v) __asm__("FUN_08f6ed38");
};

class CHBInputStream {
public:
    void readULong(unsigned &v) __asm__("FUN_0805e9d8");
};

class CBtForwarder_8 : public CHBInputStream {
public:
    void forward(unsigned &v) __asm__("FUN_08f6ed4c");
};

class CUssdMessage {
public:
    CUssdMessage &operator=(const CUssdMessage &other) __asm__("FUN_08f7c156");
};

class CBtForwarder_9 : public CUssdMessage {
public:
    CUssdMessage &forward(const CUssdMessage &other) __asm__("FUN_08f7c190");
};
int CBtForwarder::forward(int b, int c, int d)
{
    return CBtBase::call(b, c, d);
}

CFieldB &CBtForwarder_2::forward(const CFieldB &other)
{
    return CFieldB::operator=(other);
}

int CBtForwarder_3::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}

int CBtForwarder_4::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}

int CBtForwarder_5::forward(int b, int c, int d)
{
    return CBtBase_4::call(b, c, d);
}

void CBtForwarder_7::forward(const unsigned &v)
{
    writeULong(v);
}

void CBtForwarder_8::forward(unsigned &v)
{
    readULong(v);
}

CUssdMessage &CBtForwarder_9::forward(const CUssdMessage &other)
{
    return CUssdMessage::operator=(other);
}
