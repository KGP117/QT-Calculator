#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

int firstNum, secondNum, result;


MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_btnAdd_clicked()
{
    firstNum = ui->txtFirstNum->text().toInt();
    secondNum = ui->txtSecondNum->text().toInt();
    result = firstNum+secondNum;

    ui->txtResultNum->setText(QString::number(result));
}


void MainWindow::on_btnSubtract_clicked()
{
    firstNum = ui->txtFirstNum->text().toInt();
    secondNum = ui->txtSecondNum->text().toInt();
    result = firstNum-secondNum;

    ui->txtResultNum->setText(QString::number(result));
}


void MainWindow::on_btnDivide_clicked()
{
    firstNum = ui->txtFirstNum->text().toInt();
    secondNum = ui->txtSecondNum->text().toInt();
    result = firstNum/secondNum;

    ui->txtResultNum->setText(QString::number(result));
}


void MainWindow::on_btnMultiply_clicked()
{
    firstNum = ui->txtFirstNum->text().toInt();
    secondNum = ui->txtSecondNum->text().toInt();
    result = firstNum*secondNum;

    ui->txtResultNum->setText(QString::number(result));
}

