/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: */
#include "CGNavDevRequests.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char s_file[] __asm__("s_098474a0");

CGNavDevNotifiedFunction *CGNavDevFunctions::find(unsigned short functionId)
{
    switch (functionId) {
    case 1072:
        return function1072();
    case 561:
        return userInterfaceLanguage();
    case 1074:
        return (CGNavDevNotifiedFunction *)databaseLanguages();
    case 1075:
        return (CGNavDevNotifiedFunction *)databaseLanguage();
    case 1076:
        return function1076();
    case 565:
        return function565();
    case 1078:
        return function1078();
    case 567:
        return (CGNavDevNotifiedFunction *)metricSystem();
    case 568:
        return function568();
    case 1081:
        return (CGNavDevNotifiedFunction *)diskStatus();
    case 1082:
        return diskInfo();
    case 1083:
        return function1083();
    case 572:
        return (CGNavDevNotifiedFunction *)operability();
    case 1087:
        return dateTime();
    case 1088:
        return positionInfo();
    case 3352:
        return function3352();
    case 578:
        return function578();
    case 3138:
        return function3138();
    case 3139:
        return function3139();
    case 579:
        return positionSetting();
    case 3907:
        return (CGNavDevNotifiedFunction *)positionAttributes();
    case 3926:
        return valueListStatus();
    case 612:
        return (CGNavDevNotifiedFunction *)routeSummary();
    case 3940:
        return (CGNavDevNotifiedFunction *)unfulfilledOptions();
    case 3428:
        return (CGNavDevNotifiedFunction *)routeDistance();
    case 1127:
        return function1127();
    case 3943:
        return (CGNavDevNotifiedFunction *)destinationDistance();
    case 3431:
        return function3431();
    case 1128:
        return function1128();
    case 1129:
        return function1129();
    case 1139:
        return function1139();
    case 3572:
        return (CGNavDevNotifiedFunction *)tripDestination();
    case 1143:
        return (CGNavDevNotifiedFunction *)guidanceMode();
    case 1144:
        return function1144();
    case 1145:
        return function1145();
    case 634:
        return (CGNavDevNotifiedFunction *)maneuverDistance();
    case 1146:
        return function1146();
    case 635:
        return (CGNavDevNotifiedFunction *)currentStreet();
    case 1147:
        return function1147();
    case 636:
        return (CGNavDevNotifiedFunction *)turnToStreet();
    case 1149:
        return (CGNavDevNotifiedFunction *)nextTurnToStreet();
    case 1151:
        return nextManeuverDescriptor();
    case 3454:
        return nextManeuverDescriptorEx();
    case 3966:
        return (CGNavDevNotifiedFunction *)maneuverList();
    case 3710:
        return (CGNavDevNotifiedFunction *)maneuverIcon();
    case 1096:
        return (CGNavDevNotifiedFunction *)speechLanguages();
    case 1097:
        return (CGNavDevNotifiedFunction *)speechLanguage();
    case 1098:
        return speechSpeakers();
    case 1099:
        return (CGNavDevNotifiedFunction *)speechSpeaker();
    case 1101:
        return (CGNavDevNotifiedFunction *)voiceRequest();
    case 3967:
        return (CGNavDevNotifiedFunction *)announcementTime();
    case 3345:
        return function3345();
    case 3346:
        return function3346();
    case 3347:
        return function3347();
    case 3616:
        return (CGNavDevNotifiedFunction *)maneuverAnnouncement();
    case 3617:
        return (CGNavDevNotifiedFunction *)maneuverPosition();
    case 3451:
        return function3451();
    case 3979:
        return signPostDescription();
    case 3981:
        return (CGNavDevNotifiedFunction *)rerouteInformation();
    case 4047:
        return function4047();
    case 4007:
        return function4007();
    case 3988:
        return function3988();
    case 3989:
        return function3989();
    case 3990:
        return function3990();
    case 3999:
        return (CGNavDevNotifiedFunction *)trackpointMode();
    case 3991:
        return function3991();
    case 3992:
        return (CGNavDevNotifiedFunction *)baseline();
    case 3993:
        return (CGNavDevNotifiedFunction *)waypointDirection();
    case 3994:
        return waypointInfo();
    case 3995:
        return function3995();
    case 3996:
        return function3996();
    case 3997:
        return function3997();
    case 3390:
        return versionInfo();
    case 3389:
        return function3389();
    case 3385:
        return (CGNavDevNotifiedFunction *)diskInsertStatus();
    case 3132:
        return function3132();
    case 3953:
        return newRouteSection();
    case 3954:
        return routeSectionChanged();
    case 3964:
        return mapRouteSegmentChanged();
    case 4018:
        return laneDescription();
    case 4042:
        return activeTripDefinition();
    case 4017:
        return function4017();
    case 4019:
        return function4019();
    case 4021:
        return function4021();
    case 573:
        return 0;
    case 593:
        return 0;
    case 595:
        return 0;
    case 596:
        return 0;
    case 597:
        return 0;
    case 608:
        return 0;
    case 611:
        return 0;
    case 628:
        return 0;
    case 629:
        return 0;
    case 1092:
        return 0;
    case 1100:
        return 0;
    case 1104:
        return 0;
    case 1106:
        return 0;
    case 1110:
        return 0;
    case 1121:
        return 0;
    case 1122:
        return 0;
    case 1125:
        return 0;
    case 1126:
        return 0;
    case 1130:
        return 0;
    case 1131:
        return 0;
    case 1132:
        return 0;
    case 1133:
        return 0;
    case 1134:
        return 0;
    case 1136:
        return 0;
    case 1137:
        return 0;
    case 1138:
        return 0;
    case 3391:
        return 0;
    case 3429:
        return 0;
    case 3430:
        return 0;
    case 3570:
        return 0;
    case 3571:
        return 0;
    case 3603:
        return 0;
    case 3620:
        return 0;
    case 3621:
        return 0;
    case 3841:
        return 0;
    case 3872:
        return 0;
    case 3873:
        return 0;
    case 3874:
        return 0;
    case 3875:
        return 0;
    case 3909:
        return 0;
    case 3916:
        return 0;
    case 3922:
        return 0;
    case 3925:
        return 0;
    case 3936:
        return 0;
    case 3941:
        return 0;
    case 3952:
        return 0;
    case 3962:
        return 0;
    case 3984:
        return 0;
    case 3985:
        return 0;
    case 3986:
        return 0;
    case 3987:
        return 0;
    case 3998:
        return 0;
    case 4000:
        return 0;
    case 4001:
        return 0;
    case 4002:
        return 0;
    case 4003:
        return 0;
    case 4004:
        return 0;
    case 4005:
        return 0;
    case 4006:
        return 0;
    case 4010:
        return 0;
    case 4011:
        return 0;
    case 4012:
        return 0;
    case 4013:
        return 0;
    case 4014:
        return 0;
    case 4016:
        return 0;
    case 4020:
        return 0;
    case 4022:
        return 0;
    case 4023:
        return 0;
    case 4024:
        return 0;
    case 4025:
        return 0;
    case 4026:
        return 0;
    case 4044:
        return 0;
    case 4045:
        return 0;
    case 4046:
        return 0;
    default:
        hbAssertFailed(814, s_file);
    }
    return 0;
}
