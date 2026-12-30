package de.audi.tghu.recorder;

import de.audi.atip.hmi.event.ATIPEventListener;
import de.audi.atip.hmi.event.JoystickEvent;
import de.audi.atip.hmi.event.KeyEvent;
import de.audi.atip.hmi.event.WheelButtonEvent;
import java.util.StringTokenizer;

final class EventRecord {
    private static StringBuffer sb = new StringBuffer();
    private KeyEvent keyEvent;
    private long occurred;

    public EventRecord(KeyEvent keyEvent, long l) {
        this.keyEvent = keyEvent;
        this.occurred = l;
    }

    public KeyEvent getKeyEvent() {
        return this.keyEvent;
    }

    public long getOccurred() {
        return this.occurred;
    }

    static String eventToRecord(KeyEvent keyEvent, long l) {
        sb.setLength(0);
        if (keyEvent instanceof WheelButtonEvent) {
            WheelButtonEvent wheelButtonEvent = (WheelButtonEvent)keyEvent;
            sb.append("WheelButtonEvent,");
            sb.append(wheelButtonEvent.getID());
            sb.append(",");
            sb.append(wheelButtonEvent.getKeyCode());
            sb.append(",");
            sb.append(wheelButtonEvent.getWhen());
            sb.append(",");
            sb.append(l);
            sb.append(",");
            sb.append(wheelButtonEvent.getDirection());
            sb.append(",");
            sb.append(wheelButtonEvent.getClickCount());
            return sb.toString();
        }
        if (keyEvent instanceof JoystickEvent) {
            JoystickEvent joystickEvent = (JoystickEvent)keyEvent;
            sb.append("JoystickEvent,");
            sb.append(joystickEvent.getID());
            sb.append(",");
            sb.append(joystickEvent.getKeyCode());
            sb.append(",");
            sb.append(joystickEvent.getWhen());
            sb.append(",");
            sb.append(l);
            sb.append(",");
            sb.append(joystickEvent.getDirection());
            return sb.toString();
        }
        sb.append("KeyEvent,");
        sb.append(keyEvent.getID());
        sb.append(",");
        sb.append(keyEvent.getKeyCode());
        sb.append(",");
        sb.append(keyEvent.getWhen());
        sb.append(",");
        sb.append(l);
        return sb.toString();
    }

    static EventRecord fromRecord(ATIPEventListener aTIPEventListener, String string) {
        StringTokenizer stringTokenizer = new StringTokenizer(string, ",");
        stringTokenizer.nextToken();
        int n = Integer.parseInt(stringTokenizer.nextToken());
        int n2 = Integer.parseInt(stringTokenizer.nextToken());
        long l = Long.parseLong(stringTokenizer.nextToken());
        long l2 = Long.parseLong(stringTokenizer.nextToken());
        l = l != 0L ? System.currentTimeMillis() : 0L;
        if (string.startsWith("KeyEvent,")) {
            return new EventRecord(new KeyEvent(aTIPEventListener, n, l, n2), l2);
        }
        if (string.startsWith("WheelButtonEvent,")) {
            int n3 = Integer.parseInt(stringTokenizer.nextToken());
            int n4 = Integer.parseInt(stringTokenizer.nextToken());
            return new EventRecord((KeyEvent)new WheelButtonEvent(aTIPEventListener, n, l, n2, n3, n4), l2);
        }
        if (string.startsWith("JoystickEvent,")) {
            int n5 = Integer.parseInt(stringTokenizer.nextToken());
            return new EventRecord((KeyEvent)new JoystickEvent(aTIPEventListener, n, l, n2, n5), l2);
        }
        return null;
    }
}
