package cz.acrobits.libsoftphone.support;

import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.Instance;

public class TerminateTask implements Runnable {
    protected void onCancelled() {
    }

    public void cancel() {
        if (Instance.State.isTerminating()) {
            Instance.State.respawn();
            AndroidUtil.handler.removeCallbacks(this);
            onCancelled();
        }
    }

    public void execute() {
        if (Instance.State.isTerminating()) {
            return;
        }
        Instance.State.terminate();
        AndroidUtil.handler.postDelayed(this, 100L);
    }

    @Override
    public void run() {
        if (Instance.State.isTerminating()) {
            if (Instance.State.isTerminated()) {
                onTerminated();
            } else {
                AndroidUtil.handler.postDelayed(this, 100L);
            }
        }
    }

    protected void onTerminated() {
        System.exit(0);
    }
}
