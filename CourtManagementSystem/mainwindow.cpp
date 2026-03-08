#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QDate>
#include <QGraphicsDropShadowEffect>  // header for the shadow effect
#include <QIcon>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->spinPriority->setRange(1, 10);

    // Set up table
    ui->tableCases->setColumnCount(2);
    ui->tableCases->setHorizontalHeaderLabels({"Action", "Details"});
    ui->tableCases->horizontalHeader()->setStretchLastSection(true);

    updateCounts();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnAdd_clicked()
{
    int id = ui->txtID->text().toInt();
    std::string title = ui->txtTitle->text().toStdString();

    if(title.empty()) {
        QMessageBox::warning(this, "Input Error", "Please enter Case Title");
        return;
    }

    Case newCase;
    newCase.caseNumber = id;
    newCase.title = title;
    newCase.updates.push("Initial Case Created.");

    QString action, details;
    if (ui->chkUrgent->isChecked()) {
        newCase.priority = ui->spinPriority->value();
        priorityQueue.push(newCase);
        action = "Urgent Case Added";
        details = QString("ID: %1, Title: %2, Priority: %3").arg(id).arg(QString::fromStdString(title)).arg(newCase.priority);
    } else {
        newCase.priority = 0;
        regularQueue.push(newCase);
        action = "Regular Case Added";
        details = QString("ID: %1, Title: %2").arg(id).arg(QString::fromStdString(title));
    }

    int row = ui->tableCases->rowCount();
    ui->tableCases->insertRow(row);
    ui->tableCases->setItem(row, 0, new QTableWidgetItem(action));
    ui->tableCases->setItem(row, 1, new QTableWidgetItem(details));

    ui->txtID->clear();
    ui->txtTitle->clear();
    ui->chkUrgent->setChecked(false);

    updateCounts();
}

void MainWindow::on_btnNext_clicked()
{
    if (priorityQueue.empty() && regularQueue.empty()) {
        QMessageBox::information(this, "Empty", "No cases in queue.");
        return;
    }

    Case currentCase;

    if (!priorityQueue.empty()) {
        currentCase = priorityQueue.top();
        priorityQueue.pop();
    } else {
        currentCase = regularQueue.front();
        regularQueue.pop();
    }

    QString info = QString("Current Case: %1 (#%2) | Latest Update: %3")
                       .arg(QString::fromStdString(currentCase.title))
                       .arg(currentCase.caseNumber)
                       .arg(QString::fromStdString(currentCase.updates.top()));

    int row = ui->tableCases->rowCount();
    ui->tableCases->insertRow(row);
    ui->tableCases->setItem(row, 0, new QTableWidgetItem("Case Processed"));
    ui->tableCases->setItem(row, 1, new QTableWidgetItem(info));

    archiveVector.push_back(currentCase);

    updateCounts();
}

void MainWindow::on_btnSave_clicked()
{
    std::ofstream outFile("cases_archive.txt");
    if (!outFile) {
        QMessageBox::critical(this, "Error", "Could not create file.");
        return;
    }

    for (const auto& c : archiveVector) {
        outFile << c.caseNumber << "|" << c.title << "|" << c.priority << std::endl;
    }

    outFile.close();
    QMessageBox::information(this, "Success", "Archive saved to cases_archive.txt");
}

// stub slots to satisfy the linker
void MainWindow::on_actionDark_triggered(bool) {}
void MainWindow::on_actionLight_triggered(bool) {}

void MainWindow::updateCounts() {
    int total = regularQueue.size() + priorityQueue.size();
    int normal = regularQueue.size();
    int urgent = priorityQueue.size();

    ui->labelCasesCount->setText(QString::number(total));
    ui->labelNormalCount->setText(QString::number(normal));
    ui->labelUrgentCount->setText(QString::number(urgent));
    ui->labelDate->setText(QDate::currentDate().toString("dddd, MMMM dd, yyyy"));
}
