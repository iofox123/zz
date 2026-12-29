#include "hello_window.h"

void configureHelloWindow(QLabel &window)
{
    window.setText("Hello, world!");
    window.setAlignment(Qt::AlignCenter);
    window.resize(300, 200);
    window.setWindowTitle("Hello");
}

QPoint centeredWindowPosition(const QRect &screenGeometry, const QSize &windowSize)
{
    return screenGeometry.center() - QRect(QPoint(), windowSize).center();
}
