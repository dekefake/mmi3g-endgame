package de.audi.tghu.recorder;

public interface EventRecorderMessageListener {
    public static final String ERROR_RESPONSE_PREFIX = "REQUEST-ERROR:";
    public static final String MESSAGE_PREFIX = "MESSAGE:";
    public static final String MESSAGE_FILE_PLAY_FINISHED = "MESSAGE:FILE_PLAYED_SUCCESSFULLY";
    public static final String MESSAGE_CONNECTION_RESET = "CONNECTION_RESET";
    public static final String OK_RESPONSE_PREFIX = "REQUEST-OK";
    public static final String WARNING_RESPONSE_PREFIX = "REQUEST-WARNING:";

    public void messageReceived(String var1);

    public void responseReceived(String var1);
}
