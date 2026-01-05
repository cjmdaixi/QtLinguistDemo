#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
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