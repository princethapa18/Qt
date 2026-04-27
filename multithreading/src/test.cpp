#include "test.h"

test::test(QObject *parent) : QObject(parent)
{

}

void test::timeout()
{
    qInfo() << QDateTime::currentDateTime().toString() << " on " << QThread::currentThread();
}

void test::start()
{
    connect(&m_timer, &QTimer::timeout, this, &test::timeout);
    m_timer.setInterval(1000);
    m_timer.start();
}