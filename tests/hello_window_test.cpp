#include <QtTest>

#include "hello_window.h"

class HelloWindowTest : public QObject
{
    Q_OBJECT

private slots:
    void configuresWindow()
    {
        QLabel window;

        configureHelloWindow(window);

        QCOMPARE(window.text(), QString("Hello, world!"));
        QCOMPARE(window.alignment(), Qt::Alignment(Qt::AlignCenter));
        QCOMPARE(window.size(), QSize(300, 200));
        QCOMPARE(window.windowTitle(), QString("Hello"));
    }

    void centersWindowWithinScreenGeometry()
    {
        const QRect screenGeometry(0, 0, 1920, 1080);

        QCOMPARE(centeredWindowPosition(screenGeometry, QSize(300, 200)), QPoint(810, 440));
    }
};

QTEST_MAIN(HelloWindowTest)
#include "hello_window_test.moc"
