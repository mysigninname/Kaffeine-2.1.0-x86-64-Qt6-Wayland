#include <QApplication>
#include <QColor>
#include <QDebug>
#include <QPalette>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);
    if (app.arguments().size() != 2) {
        qCritical() << "Expected window color argument";
        return 1;
    }

    const QColor actual = app.palette().color(QPalette::Window);
    const QColor expected(app.arguments().at(1));
    if (!expected.isValid() || actual != expected) {
        qCritical() << "Platform:" << QGuiApplication::platformName()
                    << "theme:" << qgetenv("QT_QPA_PLATFORMTHEME")
                    << "config:" << qgetenv("XDG_CONFIG_HOME");
        qCritical() << "Window color:" << actual << "expected:" << expected;
        return 1;
    }
    return 0;
}
