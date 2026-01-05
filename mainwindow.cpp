#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QTranslator>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    
    // Create action group for exclusive selection
    languageGroup = new QActionGroup(this);
    languageGroup->addAction(ui->actionChinese);
    languageGroup->addAction(ui->actionEnglish);
    languageGroup->addAction(ui->actionGerman);
    languageGroup->addAction(ui->actionRussian);
    languageGroup->setExclusive(true);
    
    ui->label->setText(tr("用户%1有%n条信息", nullptr, ui->spinBox->value()).arg(ui->lineEdit->text()));
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_spinBox_valueChanged(int arg1)
{
    ui->label->setText(tr("用户%1有%n条信息", nullptr, arg1).arg(ui->lineEdit->text()));
}

void MainWindow::on_lineEdit_textChanged(const QString &arg1)
{
    ui->label->setText(tr("用户%1有%n条信息", nullptr, ui->spinBox->value()).arg(arg1));
}

void MainWindow::on_actionChinese_triggered()
{
    if (currentTranslator.load(QLatin1String(":/i18n/MyProject_zh_CN.qm"))) {
        QApplication::instance()->installTranslator(&currentTranslator);
        ui->retranslateUi(this);
    }
}

void MainWindow::on_actionEnglish_triggered()
{
    if (currentTranslator.load(QLatin1String(":/i18n/MyProject_en_US.qm"))) {
        QApplication::instance()->installTranslator(&currentTranslator);
        ui->retranslateUi(this);
    }
}

void MainWindow::on_actionGerman_triggered()
{
    if (currentTranslator.load(QLatin1String(":/i18n/MyProject_de_DE.qm"))) {
        QApplication::instance()->installTranslator(&currentTranslator);
        ui->retranslateUi(this);
    }
}

void MainWindow::on_actionRussian_triggered()
{
    if (currentTranslator.load(QLatin1String(":/i18n/MyProject_ru_RU.qm"))) {
        QApplication::instance()->installTranslator(&currentTranslator);
        ui->retranslateUi(this);
    }
}

void MainWindow::changeEvent(QEvent *event)
{
    if (event->type() == QEvent::LanguageChange) {
        ui->retranslateUi(this); // Call the auto-generated retranslation function
        on_lineEdit_textChanged(ui->lineEdit->text());
        on_spinBox_valueChanged(ui->spinBox->value());
    }
    QWidget::changeEvent(event); // Always call the base class implementation
}