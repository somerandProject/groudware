package cz.acrobits.util.pdf_viewer;

import android.os.Handler;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.R;
import cz.acrobits.util.pdf_viewer.PdfControlHandler;
import cz.acrobits.util.pdf_viewer.PdfViewer;
import cz.acrobits.widget.AcrobitsWebView;

public class PdfControlHandler {
    private ImageView mBackwardView;
    private View mControlsView;
    private ImageView mForwardView;
    private TextView mPageCountView;

    public void initializePdfViewControls(View view, AcrobitsWebView acrobitsWebView) {
        this.mPageCountView = (TextView) view.findViewById(R.id.page_count);
        this.mBackwardView = (ImageView) view.findViewById(R.id.btn_back);
        this.mForwardView = (ImageView) view.findViewById(R.id.btn_forward);
        View findViewById = view.findViewById(R.id.controlsContainer);
        this.mControlsView = findViewById;
        findViewById.setVisibility(8);
        acrobitsWebView.getSettings().setSavePassword(false);
        acrobitsWebView.setOnPdfRenderListener(new AnonymousClass1(acrobitsWebView));
    }

    class AnonymousClass1 implements PdfViewer.OnPdfRenderListener {
        final AcrobitsWebView val$webView;

        AnonymousClass1(AcrobitsWebView acrobitsWebView) {
            this.val$webView = acrobitsWebView;
        }

        @Override
        public void onRenderComplete(boolean z, final PdfViewerInterface pdfViewerInterface) {
            if (pdfViewerInterface != null) {
                PdfControlHandler.this.mBackwardView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        PdfViewerInterface.this.showPreviousPage();
                    }
                });
                PdfControlHandler.this.mForwardView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        PdfViewerInterface.this.showNextPage();
                    }
                });
            }
        }

        @Override
        public void onPageShown(final int i, final int i2) {
            Handler handler = AndroidUtil.handler;
            final AcrobitsWebView acrobitsWebView = this.val$webView;
            handler.post(new Runnable() {
                @Override
                public final void run() {
                    PdfControlHandler.AnonymousClass1.this.m1347x3e9e98a7(acrobitsWebView, i, i2);
                }
            });
        }

        public void m1347x3e9e98a7(AcrobitsWebView acrobitsWebView, int i, int i2) {
            acrobitsWebView.setInitialScale(100);
            PdfControlHandler.this.mPageCountView.setText(AndroidUtil.getResources().getString(R.string.pdf_page_count, Integer.valueOf(i), Integer.valueOf(i2)));
            PdfControlHandler.this.mControlsView.setVisibility(i2 <= 1 ? 8 : 0);
        }

        @Override
        public void onReleased() {
            PdfControlHandler.this.mControlsView.setVisibility(8);
        }
    }
}
