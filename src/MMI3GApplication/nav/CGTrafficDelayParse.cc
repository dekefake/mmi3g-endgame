/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -DCHBSTRING_ITERATOR_BRANCH_COMPARE */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 strtol=0x0804a400 */
#include "CGTrafficDelay.h"

extern "C" int strtol(const char *text, char **end, int base);
extern const char colon[] __asm__("s_0948aeb8");
extern const char comma[] __asm__("s_0948aebc");
extern const char semicolon[] __asm__("s_0948aec0");
extern const char hash[] __asm__("s_0948aec4");
extern const char asterisk[] __asm__("s_0948aec8");

void CGTrafficDelay::parse(CHBString &text)
{
    CHBStringIterator at;
    at = text.find(CHBString(colon));
    if (at != text.end()) {
        m_id = strtol(text.left(at).c_str(), 0, 10);
        ++at;
        text = text.mid(at);
        at = text.find(CHBString(comma));
        if (at != text.end()) {
            m_oldDistance = strtol(text.left(at).c_str(), 0, 10);
            ++at;
            text = text.mid(at);
            at = text.find(CHBString(semicolon));
            if (at != text.end()) {
                m_newDistance = strtol(text.left(at).c_str(), 0, 10);
                ++at;
                text = text.mid(at);
                at = text.find(CHBString(comma));
                if (at != text.end()) {
                    m_oldEta = strtol(text.left(at).c_str(), 0, 10);
                    ++at;
                    text = text.mid(at);
                    at = text.find(CHBString(hash));
                    if (at != text.end()) {
                        m_newEta = strtol(text.left(at).c_str(), 0, 10);
                        ++at;
                        text = text.mid(at);
                        at = text.find(CHBString(asterisk));
                        if (at != text.end()) {
                            m_number = strtol(text.left(at).c_str(), 0, 10);
                            ++at;
                            text = text.mid(at);
                            at = text.find(CHBString(comma));
                            if (at != text.end()) {
                                m_location = strtol(text.left(at).c_str(), 0, 10);
                                ++at;
                                m_messageId = strtol(text.mid(at).c_str(), 0, 10);
                            }
                        }
                    }
                }
            }
        }
    }
}
