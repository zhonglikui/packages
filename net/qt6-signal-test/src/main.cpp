#include <QCoreApplication>
#include <QMetaObject>
#include <QObject>
#include <QTimer>

#include <cstdio>

class Probe final : public QObject
{
    Q_OBJECT

signals:
    void ping();
};

int main(int argc, char **argv)
{
    QCoreApplication app(argc, argv);
    QTimer timer;
    Probe probe;

    const QMetaObject::Connection timerNew = QObject::connect(
        &timer, &QTimer::timeout, &app, [] {});
    const QMetaObject::Connection timerOld = QObject::connect(
        &timer, SIGNAL(timeout()), &app, SLOT(quit()));
    const QMetaObject::Connection probeNew = QObject::connect(
        &probe, &Probe::ping, &app, [] {});
    const QMetaObject::Connection probeOld = QObject::connect(
        &probe, SIGNAL(ping()), &app, SLOT(quit()));

    const bool timerNewOk = static_cast<bool>(timerNew);
    const bool timerOldOk = static_cast<bool>(timerOld);
    const bool probeNewOk = static_cast<bool>(probeNew);
    const bool probeOldOk = static_cast<bool>(probeOld);

    std::printf("timer_new=%d timer_old=%d probe_new=%d probe_old=%d\n",
        timerNewOk, timerOldOk, probeNewOk, probeOldOk);

    return (timerNewOk && timerOldOk && probeNewOk && probeOldOk) ? 0 : 1;
}

#include "main.moc"
