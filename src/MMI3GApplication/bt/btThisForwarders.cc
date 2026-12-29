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

CUssdMessage &CBtForwarder_9::forward(const CUssdMessage &other)
{
    return CUssdMessage::operator=(other);
}
