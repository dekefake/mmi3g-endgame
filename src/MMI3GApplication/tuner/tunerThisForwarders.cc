/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMMEQueryMapEntry;

class CTunerBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0806a050");
};

class CTunerForwarder : public CTunerBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0806b224");
};

class CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_08305d20");
};

class CTunerForwarder_3 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_0834c0b0");
};

class B09076140 {
public:
    int construct(int b, int c, int d) __asm__("FUN_09075d30");
};

class CTunerForwarder_4 : public B09076140 {
public:
    int forward(int b, int c, int d) __asm__("FUN_09076070");
};

class SABEntry {
public:
    int construct(int b, int c, int d) __asm__("FUN_085bf2b0");
};

class CTunerForwarder_5 : public SABEntry {
public:
    int forward(int b, int c, int d) __asm__("FUN_0908a420");
};

class CTunerForwarder_6 : public SABEntry {
public:
    int forward(int b, int c, int d) __asm__("FUN_0908a434");
};
int CTunerForwarder::forward(int b, int c, int d)
{
    return CTunerBase::call(b, c, d);
}

int CTunerForwarder_3::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}

int CTunerForwarder_4::forward(int b, int c, int d)
{
    return B09076140::construct(b, c, d);
}

int CTunerForwarder_5::forward(int b, int c, int d)
{
    return SABEntry::construct(b, c, d);
}

int CTunerForwarder_6::forward(int b, int c, int d)
{
    return SABEntry::construct(b, c, d);
}
