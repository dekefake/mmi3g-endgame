/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CMostStandardFblockD2Ev=0x08c6ef34 _ZN16CTIMTunerProp100D1Ev=0x0920bf98 _ZN17CTIMTunerArray201D1Ev=0x0920da5c _ZN16CTIMTunerProp202D1Ev=0x0920c1d0 _ZN16CTIMTunerProp300D1Ev=0x0920c594 _ZN17CTIMTunerArray400D1Ev=0x0920d678 _ZN16CTIMTunerProp401D1Ev=0x0920c848 _ZN17CTIMTunerArray402D1Ev=0x0920d478 _ZN16CTIMTunerProp403D1Ev=0x0920ca04 _ZN16CTIMTunerProp404D1Ev=0x0920cc18 _ZN15CTIMTunerFblockD1Ev=0x0920dde4 _ZN15CTIMTunerFblockD0Ev=0x0920dd1c _ZTV15CTIMTunerFblock=0x099e2130 */
#pragma interface

class CMostStandardFblock {
public:
    virtual ~CMostStandardFblock();

private:
    char m_pad[88];
};

class CTIMTunerProp100 { public: ~CTIMTunerProp100(); private: char m_pad[476]; };
class CTIMTunerArray201 { public: ~CTIMTunerArray201(); private: char m_pad[584]; };
class CTIMTunerProp202 { public: ~CTIMTunerProp202(); private: char m_pad[504]; };
class CTIMTunerProp300 { public: ~CTIMTunerProp300(); private: char m_pad[572]; };
class CTIMTunerArray400 { public: ~CTIMTunerArray400(); private: char m_pad[488]; };
class CTIMTunerProp401 { public: ~CTIMTunerProp401(); private: char m_pad[476]; };
class CTIMTunerArray402 { public: ~CTIMTunerArray402(); private: char m_pad[472]; };
class CTIMTunerProp403 { public: ~CTIMTunerProp403(); private: char m_pad[448]; };
class CTIMTunerProp404 { public: ~CTIMTunerProp404(); private: char m_pad[4]; };

class CTIMTunerFblock : public CMostStandardFblock {
public:
    virtual void key();
    ~CTIMTunerFblock();

private:
    CTIMTunerProp100 m_prop100;
    CTIMTunerArray201 m_array201;
    CTIMTunerProp202 m_prop202;
    CTIMTunerProp300 m_prop300;
    CTIMTunerArray400 m_array400;
    CTIMTunerProp401 m_prop401;
    CTIMTunerArray402 m_array402;
    CTIMTunerProp403 m_prop403;
    CTIMTunerProp404 m_prop404;
};

CTIMTunerFblock::~CTIMTunerFblock()
{
}
