#include <QApplication>
#include <QLocale>
#include <QTranslator>
#include "mainwindow.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    
    // Set locale to en_US
    QLocale::setDefault(QLocale(QLocale::English, QLocale::UnitedStates));
    
    // Load translation file
    QTranslator translator;
    if (translator.load(QLatin1String(":/i18n/MyProject_en_US.qm"))) {
        a.installTranslator(&translator);
    }
    
    MainWindow w;
    w.show();
    return a.exec();
}
