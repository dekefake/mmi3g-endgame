package de.audi.tghu.diag.tools;

public class MemoryTracer {
    private Thread worker;
    private TraceThread tracer = new TraceThread();

    public void setTimeIntervall(long l) {
        this.tracer.timeIntervall = l;
    }

    public long getTimeIntervall() {
        return this.tracer.timeIntervall;
    }

    public void start() {
        this.tracer.working = true;
        this.worker = new Thread(this.tracer);
        this.worker.start();
    }

    public void stop() {
        this.tracer.working = false;
    }

    private class TraceThread
    implements Runnable {
        boolean working = false;
        long timeIntervall = 5000L;
        long free = 0L;
        long total = 0L;
        StringBuffer memState;

        private TraceThread() {
        }

        public void run() {
            while (this.working) {
                if (this.memState == null) {
                    this.memState = new StringBuffer();
                } else {
                    this.memState.setLength(0);
                }
                this.free = Runtime.getRuntime().freeMemory();
                this.total = Runtime.getRuntime().totalMemory();
                this.memState.append("Speicher:\n");
                this.memState.append("\tTotal: ").append(this.total).append("\t");
                this.memState.append("\tFree: ").append(this.free).append("\t");
                this.memState.append("\tUsage: ").append(this.total - this.free);
                System.out.println(this.memState);
                try {
                    Thread.sleep(this.timeIntervall);
                }
                catch (InterruptedException interruptedException) {
                    System.out.println("InterruptedException: This should never happen.");
                    interruptedException.printStackTrace();
                }
            }
        }
    }
}
