/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN8CGPRFontC1EPKhS1_PKchiii=0x08cff164 _ZTV8CGPRFont=0x0982e4c4 __fpscr_values=0x09a61230 _Znaj=0x0807e760 __sdivsi3_i4=0x08048e3c */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGPRFont.h"

extern const char s_file[] __asm__("s_0982e4dc");

static inline int readShort(const UInt8 *&data)
{
    int value = *reinterpret_cast<const CGPRFShort *>(data);
    data += 2;
    return value;
}

static inline void readCode(const UInt8 *&data, UInt16 &target)
{
    target = (data[0] << 8) | data[1];
    data += 2;
}

static inline UInt16 readIndex(const UInt8 *&data)
{
    UInt8 high = *data++;
    UInt8 low = *data++;
    return (high << 8) | low;
}

CGPRFont::CGPRFont(const UInt8 *data, const UInt8 *codes, const char *name, UInt8 bitsPerPixel, int weight, int style, int version)
    : m_angleStep(0), m_weight(weight), m_style(style), m_bitsPerPixel(bitsPerPixel)
{
    char *target = m_name;
    m_id = 0;
    if (name) {
        do
            *target++ = *name;
        while (*name++);
    }
    if (codes) {
        codes += 4;
        readCode(codes, m_entryAmount);
        readCode(codes, m_6);
        m_defaultGlyph = (codes[0] << 8) | codes[1];
        m_entries = codes + 2;
    } else {
        m_entryAmount = 0;
        m_6 = 0;
        m_defaultGlyph = 0;
        m_entries = 0;
    }
    if (!m_entryAmount)
        hbAssertFailed(99, s_file);
    const UInt8 *entry = m_entries;
    m_firstCode = (entry[0] << 8) | entry[1];
    entry += m_entryAmount * 4 - 4;
    m_lastCode = (entry[0] << 8) | entry[1];
    m_glyphIndexes = new UInt16[m_lastCode - m_firstCode + 1];
    if (m_glyphIndexes) {
        entry = m_entries;
        int i = m_lastCode - m_firstCode;
        do
            m_glyphIndexes[i] = m_defaultGlyph;
        while (--i >= 0);
        i = m_entryAmount;
        do {
            int high = entry[0] << 8;
            int code = entry[1];
            code |= high;
            entry += 2;
            m_glyphIndexes[code - m_firstCode] = readIndex(entry);
        } while (--i > 0);
    }
    if (data) {
        const UInt8 *position = data + 4;
        readCode(position, m_size);
        m_rotationAmount = *position++;
        if (version > 0x10002) {
            if (m_rotationAmount == 1) {
                m_isRotated = 1;
                m_angleStep = CGPRFAngle(0);
                m_rotationStep = 0;
            } else {
                m_angleStep = 90.0f;
                m_angleStep /= CGPRFAngle(m_rotationAmount);
                m_rotationStep = m_angleStep.round();
                m_isRotated = m_rotationStep * m_rotationAmount == QuarterCircle;
            }
            position++;
        } else {
            m_isRotated = 1;
            m_rotationStep = *position++;
        }
        int left = readShort(position);
        int top = readShort(position);
        int width = readShort(position);
        int height = readShort(position);
        m_bounds = CScreenRect(CScreenPoint(left, top), CScreenSize(width, height));
        int i;
        for (i = 0; i < QuarterCircle; i++) {
            if (m_rotationStep) {
                m_rotations[i] = (i + m_rotationStep / 2) / m_rotationStep;
                if (m_rotations[i] == m_rotationAmount)
                    m_rotations[i] = 64;
                m_rotations[i + 90] = m_rotations[i] + 64;
                m_rotations[i + 180] = m_rotations[i] + 128;
                if ((m_rotations[i] >> 6) & 1)
                    m_rotations[i + 270] = m_rotations[i] & 63;
                else
                    m_rotations[i + 270] = m_rotations[i] + 192;
            } else {
                m_rotations[i] = m_rotations[i + 90] = m_rotations[i + 180] = m_rotations[i + 270] = 0;
            }
        }
        m_glyphs = new const UInt8 *[m_rotationAmount];
        for (i = 0; i < m_rotationAmount; i++) {
            m_glyphs[i] = data + ((position[0] << 24) | (position[1] << 16) | (position[2] << 8) | position[3]);
            position += 8;
        }
    } else {
        m_size = 0;
        m_rotationAmount = 0;
        m_rotationStep = 0;
        m_isRotated = 0;
        m_glyphs = 0;
        for (int i = FullCircle - 1; i >= 0; i--)
            m_rotations[i] = 0;
    }
}
