#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#include "videotest.h"

void rampParameter(int command)
{
    Parameter parameter;
    int update = 0;
    int length = 0;
    int i;
    int j;

    parameter.processor = processorIndex;
    for (i = -128; i <= 127; i++) {
        parameter.value = i;
        devctlVideoCtrl(command, &parameter, sizeof(parameter));
        devctlVideoCtrl(DCMD_VIDEO_UPDATE, &update, sizeof(update));
        for (j = 0; j < length; j++)
            printf("\b");
        length = printf("%d", i);
        fflush(stdout);
        delay(20);
    }
    parameter.value = 0;
    devctlVideoCtrl(command, &parameter, sizeof(parameter));
    devctlVideoCtrl(DCMD_VIDEO_UPDATE, &update, sizeof(update));
}

void testRamps(void)
{
    printf("ramps on video processor %d\n", processorIndex);
    printf("\nbrightness (presss any key) ");
    fgetc(stdin);
    rampParameter(DCMD_VIDEO_BRIGHTNESS);
    printf("\nsaturation (presss any key) ");
    fgetc(stdin);
    rampParameter(DCMD_VIDEO_SATURATION);
    printf("\ncontrast (presss any key) ");
    fgetc(stdin);
    rampParameter(DCMD_VIDEO_CONTRAST);
    printf("\nhue (presss any key) ");
    fgetc(stdin);
    rampParameter(DCMD_VIDEO_HUE);
}

void moveViewport(void)
{
    struct timespec now;
    int targetX1 = 0;
    int targetY1 = 0;
    int targetX2 = displayWidth;
    int targetY2 = displayHeight;
    int x1 = 0;
    int y1 = 0;
    int x2 = displayWidth;
    int y2 = displayHeight;

    for (;;) {
        while (targetX1 != x1 || targetY1 != y1 || targetX2 != x2 || targetY2 != y2) {
            outputViewport.x = x1;
            outputViewport.y = y1;
            outputViewport.w = x2;
            outputViewport.h = y2;
            setOutputViewport(outputViewport, 0);
            if (targetX1 < x1)
                x1--;
            else if (targetX1 > x1)
                x1++;
            if (targetY1 < y1)
                y1--;
            else if (targetY1 > y1)
                y1++;
            if (targetX2 < x2)
                x2--;
            else if (targetX2 > x2)
                x2++;
            if (targetY2 < y2)
                y2--;
            else if (targetY2 > y2)
                y2++;
        }
        x1 = targetX1;
        y1 = targetY1;
        x2 = targetX2;
        y2 = targetY2;
        if (clock_gettime(CLOCK_REALTIME, &now) != 0)
            srand(123456789);
        else
            srand(now.tv_sec);
        do {
            targetX1 = rand() % displayWidth;
            targetX2 = rand() % displayWidth;
        } while (targetX1 + 5 > targetX2);
        do {
            targetY1 = rand() % displayHeight;
            targetY2 = rand() % displayHeight;
        } while (targetY1 + 5 > targetY2);
    }
}

static inline int isBelow(int value, int max)
{
    return value < max;
}

void enterViewport(void)
{
    char selection = ' ';
    char viewport = ' ';
    int value = 0;
    int ret = 0;
    int update = 0;
    int x1;
    int y1;
    int x2;
    int y2;

    while (toupper(selection) != 'A' && toupper(selection) != 'M') {
        printf("\nPlease select automatic (a) or manual mode (m) \n");
        scanf("%c", &selection);
        getchar();
    }
    if (toupper(selection) == 'M') {
        do {
            while (toupper(viewport) != 'I' && toupper(viewport) != 'O') {
                printf("Please select inputviewport (i) or ouputviewport (o) \n");
                scanf("%c", &viewport);
                getchar();
            }
            if (toupper(viewport) == 'I')
                printf("Set the position of the input viewport.\n");
            else
                printf("Set the position of the output viewport.\n");
            do {
                printf("Please enter x1 pos \n");
                ret = scanf("%d", &value);
                getchar();
                x1 = value;
            } while (ret == 0 && value >= 0 && isBelow(value, 10));
            do {
                printf("Please enter y1 pos \n");
                ret = scanf("%d", &value);
                getchar();
                y1 = value;
            } while (ret == 0 && value >= 0 && isBelow(value, 10));
            do {
                printf("Please enter x2 pos \n");
                ret = scanf("%d", &value);
                getchar();
                x2 = value;
            } while (ret == 0 && value >= 0 && isBelow(value, 10));
            do {
                printf("Please enter y2 pos \n");
                ret = scanf("%d", &value);
                y2 = value;
            } while (ret == 0 && value >= 0 && isBelow(value, 10));
            if (toupper(viewport) == 'I') {
                inputViewport.x = x1;
                inputViewport.y = y1;
                inputViewport.w = x2 - x1;
                inputViewport.h = y2 - y1;
                setInputViewport(1, inputViewport);
                devctlVideoCtrl(DCMD_VIDEO_UPDATE, &update, sizeof(update));
                setOutputViewport(outputViewport, 1);
            } else {
                outputViewport.x = x1;
                outputViewport.y = y1;
                outputViewport.w = x2 - x1;
                outputViewport.h = y2 - y1;
                setOutputViewport(outputViewport, 1);
            }
            getchar();
            selection = ' ';
            viewport = ' ';
        } while (selection);
    } else {
        printf("Set the position of the output viewport randomly.\n");
        moveViewport();
    }
}
