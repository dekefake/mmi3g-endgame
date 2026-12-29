/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CGSignPostRoadIconD1Ev=0x08336b4c _ZN18CGSignPostRoadInfoC1Ev=0x08336c28 _ZN18CGSignPostRoadInfoD1Ev=0x08336cb0 */
#include "CGSignPostText.h"

void hbFatal(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

extern const char sourceFile[] __asm__("s_0948aa70");
extern const char unhandledType[] __asm__("s_0948aa88");

static inline int isEmpty(const CHBString &text)
{
    return text.length() == 0;
}

void getSignPostText(const CGSignPostParser &parser, ESignPostType type, CGSignPostRoadInfo &info, CHBString &text,
                     const CHBString *numberSeparator, const CHBString &nameSeparator, const CHBString &exitSeparator,
                     const CHBString &exitPrefix, const CHBString &exitPostfix)
{
    info = CGSignPostRoadInfo();
    text.truncate(0);
    info.m_country = parser.country();
    info.m_roadType = RT_Undefined;
    int hasNumber = 0;
    int hasExitNumber = 0;
    int hasNormalInfo = 0;
    int hasStreetName = 0;
    int hasLocalName = 0;
    int hasRoadIcon = 0;
    CHBString streetNumber;
    CHBString streetName;
    CHBString localName;
    CHBString normalInfo;
    CHBString iconText;
    CHBString exitNumber;
    int count = parser.itemCount();
    for (int i = 0; i < count; i++) {
        if ((parser.item(i).isTurnTo() && type == SPT_TurnTo) || (parser.item(i).isFrom() && type == SPT_From)) {
            if (!hasNumber && parser.item(i).itemType() == SPIT_StreetName && parser.item(i).roadType() != RT_Undefined) {
                hasNumber = 1;
                streetNumber = parser.item(i).streetName();
                info.m_roadType = parser.item(i).roadType();
                if (parser.item(i).hasRoadIcon()) {
                    hasRoadIcon = 1;
                    info.m_state = parser.item(i).roadIcon().m_state;
                    info.m_streetNumber = parser.item(i).roadIcon().m_streetNumber;
                    info.m_suffix = parser.item(i).roadIcon().m_suffix;
                    iconText = parser.item(i).roadIcon().m_prefix + parser.item(i).roadIcon().m_streetNumber +
                             parser.item(i).roadIcon().m_postfix;
                }
            }
            if (!hasStreetName && !parser.item(i).hasRoadIcon() && parser.item(i).itemType() == SPIT_StreetName &&
                parser.item(i).roadType() == RT_LocalRoad) {
                streetName = parser.item(i).streetName();
                hasStreetName = !isEmpty(streetName);
            }
            if (!hasLocalName && !parser.item(i).hasRoadIcon() && parser.item(i).itemType() == SPIT_StreetName &&
                parser.item(i).roadType() == RT_RegionalRoad) {
                localName = parser.item(i).streetName();
                hasLocalName = !isEmpty(localName);
            }
            if (!hasNormalInfo && parser.item(i).itemType() == SPIT_NormalSignPostInfo) {
                normalInfo = parser.item(i).normalInfo();
                hasNormalInfo = !isEmpty(normalInfo);
            }
            if (!hasExitNumber && parser.item(i).itemType() == SPIT_ExitSign) {
                exitNumber = parser.item(i).exitNumber();
                info.m_exitNumber = parser.item(i).exitNumber();
                hasExitNumber = !isEmpty(info.m_exitNumber);
            }
        }
    }
    switch (type) {
    case SPT_TurnTo:
        if (hasRoadIcon) {
            if (isEmpty(normalInfo)) {
                info.m_text = streetName;
                text = iconText;
                if (!isEmpty(streetName))
                    text.append(*numberSeparator + streetName);
            } else {
                info.m_text = normalInfo;
                text = iconText + nameSeparator + normalInfo;
            }
        } else if (!isEmpty(normalInfo)) {
            info.m_text = normalInfo;
            text = normalInfo;
        } else if (!isEmpty(streetName) && !isEmpty(localName)) {
            info.m_text = streetName;
            text = streetName;
        } else {
            info.m_text = streetNumber;
            text = streetNumber;
        }
        if (!isEmpty(exitNumber)) {
            if (!isEmpty(text))
                text.append(exitSeparator);
            text.append(exitPrefix + exitNumber + exitPostfix);
        }
        break;
    case SPT_From:
        if (hasRoadIcon) {
            info.m_text = streetName;
            text = iconText;
            if (!isEmpty(text) && !isEmpty(streetName))
                text.append(*numberSeparator);
            text.append(streetName);
        } else if (!isEmpty(streetName) && !isEmpty(localName)) {
            info.m_text = localName + *numberSeparator + streetName;
            text = localName + *numberSeparator + streetName;
        } else {
            info.m_text = streetNumber;
            text = streetNumber;
        }
        break;
    default:
        hbFatal(953, sourceFile, unhandledType);
        break;
    }
}
