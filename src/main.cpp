#include <QApplication>
#include <QLabel>
#include <QScreen>

#include "hello_window.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QLabel window;
    configureHelloWindow(window);

    QScreen *screen = QApplication::primaryScreen();
    if (screen) {
        const QRect screenGeometry = screen->availableGeometry();
        window.move(centeredWindowPosition(screenGeometry, window.size()));
    }

    window.show();

    return app.exec();
}