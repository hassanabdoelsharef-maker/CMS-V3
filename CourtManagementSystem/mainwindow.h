#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <vector>
#include <queue>
#include <stack>
#include <string>
#include <fstream>
#include <QAction>

struct Case {
    int caseNumber;
    std::string title;
    int priority;
    std::stack<std::string> updates;

    bool operator<(const Case& other) const {
        return priority < other.priority;
    }
};

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnAdd_clicked();
    void on_btnNext_clicked();
    void on_btnSave_clicked();
    void on_actionDark_triggered(bool checked);
    void on_actionLight_triggered(bool checked);

private:
    Ui::MainWindow *ui;
    std::queue<Case> regularQueue;
    std::priority_queue<Case> priorityQueue;
    std::vector<Case> archiveVector;

    void updateCounts();
};

#endif // MAINWINDOW_H
