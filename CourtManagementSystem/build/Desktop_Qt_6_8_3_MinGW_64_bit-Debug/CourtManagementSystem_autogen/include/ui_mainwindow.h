/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *labelHeader;
    QHBoxLayout *horizontalLayoutCards;
    QGroupBox *groupBoxCases;
    QVBoxLayout *verticalLayoutCases;
    QLabel *labelCasesIcon;
    QLabel *labelCasesCount;
    QGroupBox *groupBoxNormal;
    QVBoxLayout *verticalLayoutNormal;
    QLabel *labelNormalIcon;
    QLabel *labelNormalCount;
    QGroupBox *groupBoxUrgent;
    QVBoxLayout *verticalLayoutUrgent;
    QLabel *labelUrgentIcon;
    QLabel *labelUrgentCount;
    QGroupBox *groupBoxDate;
    QVBoxLayout *verticalLayoutDate;
    QLabel *labelDateIcon;
    QLabel *labelDate;
    QHBoxLayout *horizontalLayoutMain;
    QGroupBox *groupBoxInputs;
    QVBoxLayout *verticalLayoutInputs;
    QLineEdit *txtID;
    QLineEdit *txtTitle;
    QCheckBox *chkUrgent;
    QHBoxLayout *horizontalLayoutPriority;
    QLabel *label;
    QSpinBox *spinPriority;
    QHBoxLayout *horizontalLayoutButtons;
    QPushButton *btnAdd;
    QPushButton *btnNext;
    QPushButton *btnSave;
    QTableWidget *tableCases;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1400, 900);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        labelHeader = new QLabel(centralwidget);
        labelHeader->setObjectName("labelHeader");
        labelHeader->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(labelHeader);

        horizontalLayoutCards = new QHBoxLayout();
        horizontalLayoutCards->setObjectName("horizontalLayoutCards");
        groupBoxCases = new QGroupBox(centralwidget);
        groupBoxCases->setObjectName("groupBoxCases");
        verticalLayoutCases = new QVBoxLayout(groupBoxCases);
        verticalLayoutCases->setObjectName("verticalLayoutCases");
        labelCasesIcon = new QLabel(groupBoxCases);
        labelCasesIcon->setObjectName("labelCasesIcon");
        labelCasesIcon->setAlignment(Qt::AlignCenter);

        verticalLayoutCases->addWidget(labelCasesIcon);

        labelCasesCount = new QLabel(groupBoxCases);
        labelCasesCount->setObjectName("labelCasesCount");
        labelCasesCount->setAlignment(Qt::AlignCenter);

        verticalLayoutCases->addWidget(labelCasesCount);


        horizontalLayoutCards->addWidget(groupBoxCases);

        groupBoxNormal = new QGroupBox(centralwidget);
        groupBoxNormal->setObjectName("groupBoxNormal");
        verticalLayoutNormal = new QVBoxLayout(groupBoxNormal);
        verticalLayoutNormal->setObjectName("verticalLayoutNormal");
        labelNormalIcon = new QLabel(groupBoxNormal);
        labelNormalIcon->setObjectName("labelNormalIcon");
        labelNormalIcon->setAlignment(Qt::AlignCenter);

        verticalLayoutNormal->addWidget(labelNormalIcon);

        labelNormalCount = new QLabel(groupBoxNormal);
        labelNormalCount->setObjectName("labelNormalCount");
        labelNormalCount->setAlignment(Qt::AlignCenter);

        verticalLayoutNormal->addWidget(labelNormalCount);


        horizontalLayoutCards->addWidget(groupBoxNormal);

        groupBoxUrgent = new QGroupBox(centralwidget);
        groupBoxUrgent->setObjectName("groupBoxUrgent");
        verticalLayoutUrgent = new QVBoxLayout(groupBoxUrgent);
        verticalLayoutUrgent->setObjectName("verticalLayoutUrgent");
        labelUrgentIcon = new QLabel(groupBoxUrgent);
        labelUrgentIcon->setObjectName("labelUrgentIcon");
        labelUrgentIcon->setAlignment(Qt::AlignCenter);

        verticalLayoutUrgent->addWidget(labelUrgentIcon);

        labelUrgentCount = new QLabel(groupBoxUrgent);
        labelUrgentCount->setObjectName("labelUrgentCount");
        labelUrgentCount->setAlignment(Qt::AlignCenter);

        verticalLayoutUrgent->addWidget(labelUrgentCount);


        horizontalLayoutCards->addWidget(groupBoxUrgent);

        groupBoxDate = new QGroupBox(centralwidget);
        groupBoxDate->setObjectName("groupBoxDate");
        verticalLayoutDate = new QVBoxLayout(groupBoxDate);
        verticalLayoutDate->setObjectName("verticalLayoutDate");
        labelDateIcon = new QLabel(groupBoxDate);
        labelDateIcon->setObjectName("labelDateIcon");
        labelDateIcon->setAlignment(Qt::AlignCenter);

        verticalLayoutDate->addWidget(labelDateIcon);

        labelDate = new QLabel(groupBoxDate);
        labelDate->setObjectName("labelDate");
        labelDate->setAlignment(Qt::AlignCenter);

        verticalLayoutDate->addWidget(labelDate);


        horizontalLayoutCards->addWidget(groupBoxDate);


        verticalLayout->addLayout(horizontalLayoutCards);

        horizontalLayoutMain = new QHBoxLayout();
        horizontalLayoutMain->setObjectName("horizontalLayoutMain");
        groupBoxInputs = new QGroupBox(centralwidget);
        groupBoxInputs->setObjectName("groupBoxInputs");
        verticalLayoutInputs = new QVBoxLayout(groupBoxInputs);
        verticalLayoutInputs->setObjectName("verticalLayoutInputs");
        txtID = new QLineEdit(groupBoxInputs);
        txtID->setObjectName("txtID");

        verticalLayoutInputs->addWidget(txtID);

        txtTitle = new QLineEdit(groupBoxInputs);
        txtTitle->setObjectName("txtTitle");

        verticalLayoutInputs->addWidget(txtTitle);

        chkUrgent = new QCheckBox(groupBoxInputs);
        chkUrgent->setObjectName("chkUrgent");

        verticalLayoutInputs->addWidget(chkUrgent);

        horizontalLayoutPriority = new QHBoxLayout();
        horizontalLayoutPriority->setObjectName("horizontalLayoutPriority");
        label = new QLabel(groupBoxInputs);
        label->setObjectName("label");

        horizontalLayoutPriority->addWidget(label);

        spinPriority = new QSpinBox(groupBoxInputs);
        spinPriority->setObjectName("spinPriority");

        horizontalLayoutPriority->addWidget(spinPriority);


        verticalLayoutInputs->addLayout(horizontalLayoutPriority);

        horizontalLayoutButtons = new QHBoxLayout();
        horizontalLayoutButtons->setObjectName("horizontalLayoutButtons");
        btnAdd = new QPushButton(groupBoxInputs);
        btnAdd->setObjectName("btnAdd");

        horizontalLayoutButtons->addWidget(btnAdd);

        btnNext = new QPushButton(groupBoxInputs);
        btnNext->setObjectName("btnNext");

        horizontalLayoutButtons->addWidget(btnNext);

        btnSave = new QPushButton(groupBoxInputs);
        btnSave->setObjectName("btnSave");

        horizontalLayoutButtons->addWidget(btnSave);


        verticalLayoutInputs->addLayout(horizontalLayoutButtons);


        horizontalLayoutMain->addWidget(groupBoxInputs);

        tableCases = new QTableWidget(centralwidget);
        if (tableCases->columnCount() < 2)
            tableCases->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableCases->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableCases->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        tableCases->setObjectName("tableCases");
        tableCases->setColumnCount(2);
        tableCases->setAlternatingRowColors(true);

        horizontalLayoutMain->addWidget(tableCases);


        verticalLayout->addLayout(horizontalLayoutMain);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Court Management System", nullptr));
        MainWindow->setStyleSheet(QCoreApplication::translate("MainWindow", "QMainWindow {\n"
"    background-color: #0B3C5D;\n"
"    color: white;\n"
"    font-family: 'Inter', Arial, sans-serif;\n"
"}\n"
"QWidget#sidebar {\n"
"    background-color: #2E2E2E;\n"
"    border-right: 2px solid #C9A227;\n"
"}\n"
"QWidget#mainContent {\n"
"    background-color: #F5F7FA;\n"
"}\n"
"QGroupBox {\n"
"    background-color: white;\n"
"    border: 2px solid #C9A227;\n"
"    border-radius: 12px;\n"
"    margin-top: 10px;\n"
"    font-weight: bold;\n"
"    color: #0B3C5D;\n"
"}\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 10px;\n"
"    padding: 0 5px 0 5px;\n"
"    color: #C9A227;\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"}\n"
"QLabel {\n"
"    color: #2E2E2E;\n"
"}\n"
"QLabel#labelHeader {\n"
"    color: #0B3C5D;\n"
"    font-size: 36px;\n"
"    font-weight: bold;\n"
"}\n"
"QLineEdit, QSpinBox, QCheckBox {\n"
"    border: 2px solid #ddd;\n"
"    border-radius: 8px;\n"
"    padding: 8px;\n"
"    background-color: white;\n"
"    font-size: 14px;\n"
"}\n"
"QLine"
                        "Edit:focus, QSpinBox:focus {\n"
"    border: 2px solid #0B3C5D;\n"
"}\n"
"QPushButton {\n"
"    background-color: #0B3C5D;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 12px 24px;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #0D4A6F;\n"
"    box-shadow: 0 4px 8px rgba(0,0,0,0.2);\n"
"}\n"
"QTableWidget {\n"
"    background-color: white;\n"
"    border: 1px solid #ddd;\n"
"    border-radius: 8px;\n"
"    gridline-color: #eee;\n"
"    alternate-background-color: #F9F9F9;\n"
"}\n"
"QTableWidget::item {\n"
"    padding: 8px;\n"
"    border-bottom: 1px solid #eee;\n"
"}\n"
"QTableWidget::item:hover {\n"
"    background-color: #E8F4FD;\n"
"}\n"
"QHeaderView::section {\n"
"    background-color: #0B3C5D;\n"
"    color: white;\n"
"    padding: 8px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}\n"
"QStatusBar {\n"
"    background-color: #0B3C5D;\n"
"    color: white;\n"
"}", nullptr));
        labelHeader->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:24pt; font-weight:600; color:#d4af37;\">\342\232\226\357\270\217 Court Management System</span></p></body></html>", nullptr));
        groupBoxCases->setTitle(QCoreApplication::translate("MainWindow", "Total Cases", nullptr));
        labelCasesIcon->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:36pt;\">\360\237\223\212</span></p></body></html>", nullptr));
        labelCasesCount->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:18pt; font-weight:600;\">150</span></p></body></html>", nullptr));
        groupBoxNormal->setTitle(QCoreApplication::translate("MainWindow", "Normal Cases", nullptr));
        labelNormalIcon->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:36pt;\">\360\237\223\201</span></p></body></html>", nullptr));
        labelNormalCount->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:18pt; font-weight:600;\">12</span></p></body></html>", nullptr));
        groupBoxUrgent->setTitle(QCoreApplication::translate("MainWindow", "Urgent Cases", nullptr));
        labelUrgentIcon->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:36pt;\">\360\237\232\250</span></p></body></html>", nullptr));
        labelUrgentCount->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:18pt; font-weight:600;\">320</span></p></body></html>", nullptr));
        groupBoxDate->setTitle(QCoreApplication::translate("MainWindow", "Current Date", nullptr));
        labelDateIcon->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:36pt;\">\360\237\223\205</span></p></body></html>", nullptr));
        labelDate->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p align=\"center\"><span style=\" font-size:18pt; font-weight:600;\">25</span></p></body></html>", nullptr));
        groupBoxInputs->setTitle(QCoreApplication::translate("MainWindow", "Case Details", nullptr));
        txtID->setPlaceholderText(QCoreApplication::translate("MainWindow", "Case ID", nullptr));
        txtTitle->setPlaceholderText(QCoreApplication::translate("MainWindow", "Case Title", nullptr));
        chkUrgent->setText(QCoreApplication::translate("MainWindow", "Urgent Case", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Priority (1\342\200\22110):", nullptr));
        btnAdd->setText(QCoreApplication::translate("MainWindow", "\357\274\213 Add", nullptr));
        btnNext->setText(QCoreApplication::translate("MainWindow", "\342\226\266 Next", nullptr));
        btnSave->setText(QCoreApplication::translate("MainWindow", "\360\237\222\276 Save", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableCases->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Action", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableCases->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Details", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
