#ifndef CMOSTREQUESTFUNCTION_H
#define CMOSTREQUESTFUNCTION_H

#pragma interface

class CHBMessageStream;
class CHBString;

class CHBParaNumber {
public:
    int set(signed char value) __asm__("FUN_0809d1c0");
    int set(unsigned char value) __asm__("FUN_0809d088");
    int set(unsigned short value) __asm__("FUN_0809d2f4");
    int set(unsigned value) __asm__("FUN_0809d558");

private:
    int m_0[6];
};

class CHBParaBool {
public:
    int set(bool value) __asm__("FUN_0809e690");

private:
    int m_0[5];
};

class CHBParaBoolField {
public:
    int set(bool value, unsigned position) __asm__("FUN_08c57f80");

private:
    int m_0[6];
};

class CHBParaString {
public:
    int set(const CHBString &value) __asm__("FUN_08c57c08");

private:
    int m_0[12];
};

class CHBParaStream {
public:
    int set(const CHBMessageStream &value) __asm__("FUN_0809b988");

private:
    int m_0[17];
};

class CMostParameterMask {
public:
    bool isSet(int parameter) const __asm__("FUN_0809b520");
    void set(int parameter) __asm__("FUN_0809b566");

private:
    int m_0[3];
};

class CMostRequestFunction {
public:
    virtual ~CMostRequestFunction();

private:
    char m_4[340];
};

class CMostMethodRequest : public CMostRequestFunction {
protected:
    CMostParameterMask m_startParameters;
};

class CMostPropertyRequest : public CMostRequestFunction {
private:
    int m_344[8];

protected:
    CMostParameterMask m_setParameters;
    CMostParameterMask m_getParameters;

private:
    int m_400[6];
};

#endif
