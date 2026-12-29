#pragma once

#include <QLabel>
#include <QPoint>
#include <QRect>
#include <QSize>

void configureHelloWindow(QLabel &window);
QPoint centeredWindowPosition(const QRect &screenGeometry, const QSize &windowSize);
