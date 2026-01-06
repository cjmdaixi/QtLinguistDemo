#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QActionGroup>
#include <QTranslator>
#include <QLocale>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private slots:
    void on_spinBox_valueChanged(int arg1);
    void on_lineEdit_textChanged(const QString &arg1);
    void on_actionChinese_triggered();
    void on_actionEnglish_triggered();
    void on_actionGerman_triggered();
    void on_actionRussian_triggered();
    void on_lineEdit_Money_textChanged(const QString &arg1);
    void on_dateTimeEdit_dateTimeChanged(const QDateTime &dateTime);
protected:
    void changeEvent(QEvent *event) override; // Declare the override

private:
    Ui::MainWindow *ui;
    QTranslator currentTranslator;
    QLocale currentLocale;
    QActionGroup *languageGroup;
};

#endif // MAINWINDOW_H
