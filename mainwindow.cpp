#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <fstream>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->myButton,
            &QPushButton::clicked,
            this,
            &MainWindow::myButtonClick);

    ui->winLabel->hide();

    std::string instructions;
    std::ifstream fin("instructions.txt");
    std::getline(fin, instructions);
    ui->instructionLabel->setText(QString::fromStdString(instructions));


}

void MainWindow::myButtonClick () {
    c.add();
    std::string text = "Number of Clicks: " + std::to_string(c.getCount());
    ui->myLabel->setText(QString::fromStdString(text));

    if(c.getCount() == 10) {
        ui->myLabel->hide();
        ui->winLabel->show();
        ui->myButton->hide();
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}
