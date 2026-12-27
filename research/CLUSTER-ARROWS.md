# Cluster arrows

Every maneuver string sent to the colour cluster of an A5 B8, photographed on 2026-12-26 and 2026-12-27 with
`aaudio hmi` (`CLUSTER.md`, "Test on the car: own text and arrow"). The line under each picture is the test's label:
its number and the string. Batches D and E (2026-12-27) are overexposed; the arrows are the same blue on the cluster.

- A string is `symbol, direction, arms...`, in decimal here. Direction and arms count counterclockwise from ahead in
  steps of 16 = 22.5°: 0 ahead, 64 left, 128 back, 192 right. 255 = none. Names and layout: `MMI3GApplication.md`,
  "RGI arrow".
- "Android Auto" is the maneuver `src/aad/rgi.c` sends the string for; empty = not sent. The full mapping is in
  `ANDROID-AUTO.md`.
- Turns and roundabouts draw any arms they get as thin grey roads. `29` and `30` ignore the direction.
- Symbols 0 (NoSymbol) and 1 (NoInfo) were not sent, and 5-10 only with direction 0.


## Turns

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/13-0.jpg" width="150" alt="straight on"> | `13,0` | Turn | straight on | straight |
| <img src="cluster-arrows/13-32.jpg" width="150" alt="slight left"> | `13,32` | Turn | slight left | slight left, on-ramp slight left, leaving a roundabout (left-hand traffic) |
| <img src="cluster-arrows/13-64.jpg" width="150" alt="left"> | `13,64` | Turn | left | left, on-ramp left, ferry or car train on the left |
| <img src="cluster-arrows/13-96.jpg" width="150" alt="sharp left"> | `13,96` | Turn | sharp left | sharp left, on-ramp sharp left |
| <img src="cluster-arrows/13-224.jpg" width="150" alt="slight right"> | `13,224` | Turn | slight right | slight right, on-ramp slight right, leaving a roundabout (right-hand traffic) |
| <img src="cluster-arrows/13-192.jpg" width="150" alt="right"> | `13,192` | Turn | right | right, on-ramp right, ferry or car train on the right |
| <img src="cluster-arrows/13-160.jpg" width="150" alt="sharp right"> | `13,160` | Turn | sharp right | sharp right, on-ramp sharp right |
| <img src="cluster-arrows/13-64-0-192.jpg" width="150" alt="left, with the roads ahead and right"> | `13,64,0,192` | Turn | left, with the roads ahead and right |  |
| <img src="cluster-arrows/25-64.jpg" width="150" alt="U-turn left"> | `25,64` | Uturn | U-turn left | U-turn left |
| <img src="cluster-arrows/25-192.jpg" width="150" alt="U-turn right"> | `25,192` | Uturn | U-turn right | U-turn right |
| <img src="cluster-arrows/14-0.jpg" width="150" alt="same as 13,0"> | `14,0` | TurnOnMainroad | same as `13,0` |  |
| <img src="cluster-arrows/14-64.jpg" width="150" alt="same as 13,64"> | `14,64` | TurnOnMainroad | same as `13,64` |  |
| <img src="cluster-arrows/14-64-0-192.jpg" width="150" alt="same as 13,64,0,192"> | `14,64,0,192` | TurnOnMainroad | same as `13,64,0,192` |  |
| <img src="cluster-arrows/35-64.jpg" width="150" alt="jog left, then on"> | `35,64` | unnamed | jog left, then on |  |
| <img src="cluster-arrows/35-192.jpg" width="150" alt="jog right, then on"> | `35,192` | unnamed | jog right, then on |  |

## Forks, exits and lanes

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/19-64-255.jpg" width="150" alt="left of two"> | `19,64,255` | Fork_2 | left of two | keep left, fork left |
| <img src="cluster-arrows/19-192-255.jpg" width="150" alt="right of two"> | `19,192,255` | Fork_2 | right of two | keep right, fork right |
| <img src="cluster-arrows/20-64.jpg" width="150" alt="left of three"> | `20,64` | Fork_3 | left of three |  |
| <img src="cluster-arrows/20-0.jpg" width="150" alt="middle of three"> | `20,0` | Fork_3 | middle of three |  |
| <img src="cluster-arrows/20-192.jpg" width="150" alt="right of three"> | `20,192` | Fork_3 | right of three |  |
| <img src="cluster-arrows/16-64-64.jpg" width="150" alt="exit left"> | `16,64,64` | ExitLeft | exit left | off-ramp left, slight or normal |
| <img src="cluster-arrows/15-192-192.jpg" width="150" alt="exit right"> | `15,192,192` | ExitRight | exit right | off-ramp right, slight or normal |
| <img src="cluster-arrows/15-224-224-0.jpg" width="150" alt="stepped exit right, with the main road"> | `15,224,224,0` | ExitRight | stepped exit right, with the main road |  |
| <img src="cluster-arrows/32-192.jpg" width="150" alt="exit right, triangle up"> | `32,192` | ExitRightRampUp | exit right, triangle up |  |
| <img src="cluster-arrows/33-192.jpg" width="150" alt="exit right, triangle down"> | `33,192` | ExitRightRampDown | exit right, triangle down |  |
| <img src="cluster-arrows/12-64.jpg" width="150" alt="one lane to the left"> | `12,64` | ChangeLane | one lane to the left | merge left |
| <img src="cluster-arrows/12-192.jpg" width="150" alt="one lane to the right"> | `12,192` | ChangeLane | one lane to the right | merge right |
| <img src="cluster-arrows/17-192.jpg" width="150" alt="like 12,64"> | `17,192` | ServiceRoadRight | like `12,64` |  |
| <img src="cluster-arrows/18-64.jpg" width="150" alt="like 12,192"> | `18,64` | ServiceRoadLeft | like `12,192` |  |

## Coming up

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/28-0.jpg" width="150" alt="same as 13,0"> | `28,0` | PrepareTurn | same as `13,0` |  |
| <img src="cluster-arrows/28-64.jpg" width="150" alt="same as 13,64"> | `28,64` | PrepareTurn | same as `13,64` |  |
| <img src="cluster-arrows/28-192.jpg" width="150" alt="same as 13,192"> | `28,192` | PrepareTurn | same as `13,192` |  |
| <img src="cluster-arrows/28-64-0-192.jpg" width="150" alt="same as 13,64,0,192"> | `28,64,0,192` | PrepareTurn | same as `13,64,0,192` |  |
| <img src="cluster-arrows/29-0.jpg" width="150" alt="roundabout ahead"> | `29,0` | PrepareRoundabout | roundabout ahead | roundabout enter, roundabout without exit and angle |
| <img src="cluster-arrows/29-64.jpg" width="150" alt="same as 29,0"> | `29,64` | PrepareRoundabout | same as `29,0` |  |
| <img src="cluster-arrows/29-192.jpg" width="150" alt="same as 29,0"> | `29,192` | PrepareRoundabout | same as `29,0` |  |
| <img src="cluster-arrows/30-0.jpg" width="150" alt="square ahead"> | `30,0` | PrepareSquare | square ahead |  |
| <img src="cluster-arrows/30-64.jpg" width="150" alt="same as 30,0"> | `30,64` | PrepareSquare | same as `30,0` |  |
| <img src="cluster-arrows/31-64.jpg" width="150" alt="U-turn left ahead"> | `31,64` | PrepareUTurn | U-turn left ahead |  |
| <img src="cluster-arrows/31-192.jpg" width="150" alt="U-turn right ahead"> | `31,192` | PrepareUTurn | U-turn right ahead |  |

## Roundabouts, right-hand traffic

Android Auto roundabouts use these with the exit's direction, 128, and the exits before it.

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/21-144-128.jpg" width="150" alt="exit 157.5° right"> | `21,144,128` | RoundaboutTrsRight | exit 157.5° right |  |
| <img src="cluster-arrows/21-160-128.jpg" width="150" alt="exit 135° right"> | `21,160,128` | RoundaboutTrsRight | exit 135° right |  |
| <img src="cluster-arrows/21-176-128.jpg" width="150" alt="exit 112.5° right"> | `21,176,128` | RoundaboutTrsRight | exit 112.5° right |  |
| <img src="cluster-arrows/21-192-128.jpg" width="150" alt="exit right"> | `21,192,128` | RoundaboutTrsRight | exit right |  |
| <img src="cluster-arrows/21-208-128.jpg" width="150" alt="exit 67.5° right"> | `21,208,128` | RoundaboutTrsRight | exit 67.5° right |  |
| <img src="cluster-arrows/21-224-128-160.jpg" width="150" alt="exit 45° right, one exit before it"> | `21,224,128,160` | RoundaboutTrsRight | exit 45° right, one exit before it |  |
| <img src="cluster-arrows/21-240-128.jpg" width="150" alt="exit 22.5° right"> | `21,240,128` | RoundaboutTrsRight | exit 22.5° right |  |
| <img src="cluster-arrows/21-0-128-192.jpg" width="150" alt="exit ahead, one exit before it"> | `21,0,128,192` | RoundaboutTrsRight | exit ahead, one exit before it |  |
| <img src="cluster-arrows/21-16-128.jpg" width="150" alt="exit 22.5° left"> | `21,16,128` | RoundaboutTrsRight | exit 22.5° left |  |
| <img src="cluster-arrows/21-32-128.jpg" width="150" alt="exit 45° left"> | `21,32,128` | RoundaboutTrsRight | exit 45° left |  |
| <img src="cluster-arrows/21-48-128.jpg" width="150" alt="exit 67.5° left"> | `21,48,128` | RoundaboutTrsRight | exit 67.5° left |  |
| <img src="cluster-arrows/21-64-128-0.jpg" width="150" alt="exit left, one exit before it"> | `21,64,128,0` | RoundaboutTrsRight | exit left, one exit before it |  |
| <img src="cluster-arrows/21-64-128-192-0.jpg" width="150" alt="exit left, two exits before it"> | `21,64,128,192,0` | RoundaboutTrsRight | exit left, two exits before it |  |
| <img src="cluster-arrows/21-80-128-176-240-32.jpg" width="150" alt="exit 112.5° left, three exits before it"> | `21,80,128,176,240,32` | RoundaboutTrsRight | exit 112.5° left, three exits before it |  |
| <img src="cluster-arrows/21-96-128.jpg" width="150" alt="exit 135° left"> | `21,96,128` | RoundaboutTrsRight | exit 135° left |  |
| <img src="cluster-arrows/21-112-128.jpg" width="150" alt="exit 157.5° left"> | `21,112,128` | RoundaboutTrsRight | exit 157.5° left |  |
| <img src="cluster-arrows/21-128-128.jpg" width="150" alt="full turn"> | `21,128,128` | RoundaboutTrsRight | full turn |  |
| <img src="cluster-arrows/21-128-128-208-48.jpg" width="150" alt="full turn, two exits before it"> | `21,128,128,208,48` | RoundaboutTrsRight | full turn, two exits before it |  |
| <img src="cluster-arrows/26-192-128-0.jpg" width="150" alt="no arrow, 26,192 the same"> | `26,192,128,0` | ExitRoundaboutTrsRight | no arrow, `26,192` the same |  |

## Roundabouts, left-hand traffic, and squares

Android Auto's clockwise roundabouts use symbol 22 the same way. Squares are not sent.

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/22-64-128.jpg" width="150" alt="exit left"> | `22,64,128` | RoundaboutTrsLeft | exit left |  |
| <img src="cluster-arrows/22-0-128-64.jpg" width="150" alt="exit ahead, one exit before it"> | `22,0,128,64` | RoundaboutTrsLeft | exit ahead, one exit before it |  |
| <img src="cluster-arrows/22-192-128-64-0.jpg" width="150" alt="exit right, two exits before it"> | `22,192,128,64,0` | RoundaboutTrsLeft | exit right, two exits before it |  |
| <img src="cluster-arrows/27-64-128-0.jpg" width="150" alt="no arrow, 27,64 the same"> | `27,64,128,0` | ExitRoundaboutTrsLeft | no arrow, `27,64` the same |  |
| <img src="cluster-arrows/23-0-128-192-64.jpg" width="150" alt="square, exit ahead"> | `23,0,128,192,64` | SquareTrsRight | square, exit ahead |  |
| <img src="cluster-arrows/24-64-128.jpg" width="150" alt="square, exit left"> | `24,64,128` | SquareTrsLeft | square, exit left |  |

## Destination and route state

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/4-0.jpg" width="150" alt="flag ahead"> | `4,0` | NearDestination | flag ahead | destination, over 50 m away or distance unknown |
| <img src="cluster-arrows/3.jpg" width="150" alt="flag at the end of the road"> | `3` | Arrived | flag at the end of the road | destination, within 50 m |
| <img src="cluster-arrows/2-0.jpg" width="150" alt="same as 4,0"> | `2,0` | DirectionToDestination | same as `4,0` |  |
| <img src="cluster-arrows/5-0.jpg" width="150" alt="flag ahead over a map outline"> | `5,0` | ArrivedDestinationOffmap | flag ahead over a map outline |  |
| <img src="cluster-arrows/11-255.jpg" width="150" alt="long arrow ahead"> | `11,255` | FollowStreet | long arrow ahead | depart, name change, merge, ferry, unknown |
| <img src="cluster-arrows/10-0.jpg" width="150" alt="arrow in a ring"> | `10,0` | RecalcRoute | arrow in a ring | rerouting |
| <img src="cluster-arrows/8-0.jpg" width="150" alt="same as 10,0"> | `8,0` | NoRoute | same as `10,0` |  |
| <img src="cluster-arrows/9-0.jpg" width="150" alt="same as 10,0"> | `9,0` | CalcRoute | same as `10,0` |  |
| <img src="cluster-arrows/6-0.jpg" width="150" alt="arrow in a ring over a map outline"> | `6,0` | OffRoad | arrow in a ring over a map outline |  |
| <img src="cluster-arrows/7-0.jpg" width="150" alt="same as 6,0"> | `7,0` | OffMap | same as `6,0` |  |

## Not drawn

| Picture | String | Firmware name | Shows | Android Auto |
|---|---|---|---|---|
| <img src="cluster-arrows/34-0.jpg" width="150" alt="empty grid"> | `34,0` | ReservedForFutureExtensionsBegin | empty grid |  |
| <img src="cluster-arrows/36-0.jpg" width="150" alt="black, no grid"> | `36,0` | none | black, no grid |  |
| <img src="cluster-arrows/37-0.jpg" width="150" alt="black, no grid"> | `37,0` | none | black, no grid |  |
| <img src="cluster-arrows/38-0.jpg" width="150" alt="black, no grid"> | `38,0` | none | black, no grid |  |
