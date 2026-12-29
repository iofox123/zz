#include <QApplication>
#include <QLabel>
#include <QScreen>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QLabel window("Hello, world!");
    window.setAlignment(Qt::AlignCenter);
    window.resize(300, 200);
    window.setWindowTitle("Hello");
    

    QScreen *screen = QApplication::primaryScreen();
    if (screen) {
        const QRect screenGeometry = screen->availableGeometry();
        window.move(screenGeometry.center() - window.rect().center());
    }

    window.show();

    return app.exec();
}