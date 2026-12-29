/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostPayload;

class CHBString;

class CMostTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d514");
    char m_0;
};

class CMostForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0875e084");

private:
    int m_pad[83];
    CMostTarget m_target;
};

class CHBParaString {
public:
    const CHBString &getValue() const __asm__("FUN_08c57118");

    char m_0;
};

class CNavExLogdevParameter {
public:
    const CMostPayload &payload() const __asm__("FUN_0809baa4");

    char m_0;
};

class CMostForwarder_26 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e0c698");

private:
    int m_pad[95];
    CMostTarget m_target;
};

class CMostForwarder_27 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e0c6b4");

private:
    int m_pad[101];
    CMostTarget m_target;
};

class CMostForwarder_28 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e0caac");

private:
    int m_pad[89];
    CMostTarget m_target;
};

class CMostForwarder_29 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e0cf7c");

private:
    int m_pad[89];
    CMostTarget m_target;
};

class CMostForwarder_30 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e0cf98");

private:
    int m_pad[95];
    CMostTarget m_target;
};

class CMostForwarder_32 {
public:
    const CHBString &invoke() __asm__("FUN_08e14af4");

private:
    int m_pad[89];
    CHBParaString m_target;
};

class CMostForwarder_34 {
public:
    const CMostPayload &invoke() __asm__("FUN_08e18a50");

private:
    int m_pad[89];
    CNavExLogdevParameter m_target;
};

class CMostForwarder_37 {
public:
    const CMostPayload &invoke() __asm__("FUN_08e19bdc");

private:
    int m_pad[89];
    CNavExLogdevParameter m_target;
};

class CHBByteList {
public:
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

    char m_0;
};

class CMostForwarder_41 {
public:
    CHBByteList &invoke(const CHBByteList &other) __asm__("FUN_0904a5bc");

private:
    int m_pad[2];
    CHBByteList m_target;
};
int CMostForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMostForwarder_26::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMostForwarder_27::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMostForwarder_28::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMostForwarder_29::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMostForwarder_30::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

const CHBString &CMostForwarder_32::invoke()
{
    return m_target.getValue();
}

const CMostPayload &CMostForwarder_34::invoke()
{
    return m_target.payload();
}

const CMostPayload &CMostForwarder_37::invoke()
{
    return m_target.payload();
}

CHBByteList &CMostForwarder_41::invoke(const CHBByteList &other)
{
    return m_target.operator=(other);
}
