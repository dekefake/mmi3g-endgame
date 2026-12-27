/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _Z15convertPositioniiiiPiS_=0x08ca85c4 */
int convertPosition(int source, int longitude, int latitude, int target, int *resultLongitude, int *resultLatitude)
{
    int result = 1;
    if (!resultLongitude) return 1;
    if (!resultLatitude) return 1;
    switch (source) {
    case 2:
        switch (target) {
        case 2:
            *resultLongitude = longitude;
            *resultLatitude = latitude;
            result = 0;
            goto done;
        case 1:
            *resultLongitude = longitude * 10;
            *resultLatitude = latitude * 10;
            result = 0;
            goto done;
        case 3: {
            double latitudeFactor = 1.1111111111111112;
            *resultLongitude = (int)(longitude * 0.7200000000000001);
            *resultLatitude = (int)(latitude * latitudeFactor);
            result = 0;
            goto done;
        }
        case 4:
            *resultLongitude = (int)(longitude * 3.6);
            *resultLatitude = (int)(latitude * 3.6);
            result = 0;
            goto done;
        case 5:
            *resultLongitude = (int)(longitude * 119.30464711111111);
            *resultLatitude = (int)(latitude * 119.30464711111111);
            result = 0;
            goto done;
        }
        break;
    case 1:
        switch (target) {
        case 2:
            *resultLongitude = (longitude + 5) / 10;
            *resultLatitude = (latitude + 5) / 10;
            result = 0;
            goto done;
        case 1:
            *resultLongitude = longitude;
            *resultLatitude = latitude;
            result = 0;
            goto done;
        case 3: {
            double latitudeFactor = 0.1111111111111111;
            *resultLongitude = (int)(longitude * 0.072);
            *resultLatitude = (int)(latitude * latitudeFactor);
            result = 0;
            goto done;
        }
        case 4:
            *resultLongitude = (int)(longitude * 0.36);
            *resultLatitude = (int)(latitude * 0.36);
            result = 0;
            goto done;
        case 5:
            *resultLongitude = (int)(longitude * 11.930464711111112);
            *resultLatitude = (int)(latitude * 11.930464711111112);
            result = 0;
            goto done;
        }
        break;
    case 3:
        switch (target) {
        case 2: {
            double latitudeFactor = 0.8999999999999999;
            *resultLatitude = (int)(latitude * latitudeFactor);
            *resultLongitude = (int)(longitude * 1.388888888888889);
            result = 0;
            goto done;
        }
        case 1: {
            double latitudeFactor = 9.0;
            *resultLatitude = (int)(latitude * latitudeFactor);
            *resultLongitude = (int)(longitude * 13.88888888888889);
            result = 0;
            goto done;
        }
        case 3:
            *resultLongitude = longitude;
            *resultLatitude = latitude;
            result = 0;
            goto done;
        case 4: {
            double latitudeFactor = 3.2399999999999998;
            *resultLatitude = (int)(latitude * latitudeFactor);
            *resultLongitude = (int)(longitude * 5.0);
            result = 0;
            goto done;
        }
        case 5: {
            double latitudeFactor = 107.3741824;
            *resultLatitude = (int)(latitude * latitudeFactor);
            *resultLongitude = (int)(longitude * 165.7008987654321);
            result = 0;
            goto done;
        }
        }
        break;
    case 4:
        switch (target) {
        case 2:
            *resultLongitude = (int)(longitude * 0.2777777777777778);
            *resultLatitude = (int)(latitude * 0.2777777777777778);
            result = 0;
            goto done;
        case 1:
            *resultLongitude = (int)(longitude * 2.7777777777777777);
            *resultLatitude = (int)(latitude * 2.7777777777777777);
            result = 0;
            goto done;
        case 3: {
            double latitudeFactor = 0.308641975308642;
            *resultLongitude = (int)(longitude * 0.2);
            *resultLatitude = (int)(latitude * latitudeFactor);
            result = 0;
            goto done;
        }
        case 4:
            *resultLongitude = longitude;
            *resultLatitude = latitude;
            result = 0;
            goto done;
        case 5:
            *resultLongitude = (int)(longitude * 33.14017975308642);
            *resultLatitude = (int)(latitude * 33.14017975308642);
            result = 0;
            goto done;
        }
        break;
    case 5:
        switch (target) {
        case 2:
            *resultLongitude = (int)(longitude * 0.008381903171539307);
            *resultLatitude = (int)(latitude * 0.008381903171539307);
            result = 0;
            goto done;
        case 1:
            *resultLongitude = (int)(longitude * 0.08381903171539307);
            *resultLatitude = (int)(latitude * 0.08381903171539307);
            result = 0;
            goto done;
        case 3: {
            double latitudeFactor = 0.009313225746154785;
            *resultLongitude = (int)(longitude * 0.006034970283508301);
            *resultLatitude = (int)(latitude * latitudeFactor);
            result = 0;
            goto done;
        }
        case 4:
            *resultLongitude = (int)(longitude * 0.030174851417541504);
            *resultLatitude = (int)(latitude * 0.030174851417541504);
            result = 0;
            goto done;
        case 5:
            *resultLongitude = longitude;
            *resultLatitude = latitude;
            result = 0;
            goto done;
        }
        break;
    }
    *resultLongitude = 0;
    *resultLatitude = 0;
done:
    return result;
}
