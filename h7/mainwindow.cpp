
#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QPushButton>
#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->btnCount, &QPushButton::clicked,
            this, &MainWindow::onBtnCountClicked);

    connect(ui->btnReset, &QPushButton::clicked,
            this, &MainWindow::onBtnResetClicked);

    updateDisplay();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onBtnCountClicked()
{
    counter++;
    updateDisplay();
}

void MainWindow::onBtnResetClicked()
{
    counter = 0;
    updateDisplay();
}

void MainWindow::updateDisplay()
{
    QString s = QString::number(counter);

    ui->txtResult->setText(s);

    ui->labelInfo->setText(
        "Painiketta painettu " + s + " kertaa");
}
