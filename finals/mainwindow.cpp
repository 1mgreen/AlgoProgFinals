#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_process_clicked()
{
    QString notation = ui->inputNotation->toPlainText();

    if (!processor.isValid(notation)) {
        ui->outputBox->setText("ERR");
        return;
    }
    QString rpn = processor.toPostfix(notation);
    bool result = processor.evaluate(rpn,
                                     ui->checkA->isChecked(),
                                     ui->checkB->isChecked(),
                                     ui->checkC->isChecked());

    ui->outputBox->setText(result ? "1" : "0");
}


void MainWindow::on_pseudocode_clicked()
{
    QMessageBox::about(this, "Pseudocode", "1. Tokenizing the operands (inputs A, B, and C)\n"
                                           "2. Translating the logic to a form that computers understand\n"
                                           "3. Evaluating the Notation and processes the output\n");
}

