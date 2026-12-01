package com.google.android.datatransport.runtime.scheduling.jobscheduling;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.util.Base64;
import com.google.android.datatransport.runtime.TransportContext;
import com.google.android.datatransport.runtime.TransportRuntime;
import com.google.android.datatransport.runtime.util.PriorityMapping;
import cz.acrobits.forms.action.IntentAction;
import cz.acrobits.forms.widget.KeyedWidget;

public class JobInfoSchedulerService extends JobService {
    @Override
    public boolean onStopJob(JobParameters jobParameters) {
        return true;
    }

    @Override
    public boolean onStartJob(final JobParameters jobParameters) {
        String string = jobParameters.getExtras().getString("backendName");
        String string2 = jobParameters.getExtras().getString(IntentAction.Attributes.EXTRAS);
        int i = jobParameters.getExtras().getInt(KeyedWidget.Attributes.PRIORITY);
        int i2 = jobParameters.getExtras().getInt("attemptNumber");
        TransportRuntime.initialize(getApplicationContext());
        TransportContext.Builder priority = TransportContext.builder().setBackendName(string).setPriority(PriorityMapping.valueOf(i));
        if (string2 != null) {
            priority.setExtras(Base64.decode(string2, 0));
        }
        TransportRuntime.getInstance().getUploader().upload(priority.build(), i2, new Runnable() {
            @Override
            public final void run() {
                JobInfoSchedulerService.this.m184x1ff6a938(jobParameters);
            }
        });
        return true;
    }

    public void m184x1ff6a938(JobParameters jobParameters) {
        jobFinished(jobParameters, false);
    }
}
