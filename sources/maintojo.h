#ifndef MAINTOJO_H
#define MAINTOJO_H

#include <QMainWindow>
#include <QTableWidget>
#include <QTableWidgetItem>
#include <iostream>
#include <string>
#include <QMessageBox>
#include "synthesetojo.h"

using namespace std;

namespace Ui {
class MainTojo;
}

class MainTojo : public QMainWindow
{
    Q_OBJECT
    
public:
    explicit MainTojo(QWidget *parent = 0);
    ~MainTojo();
    
private slots:
    void on_btnQuit_clicked();

    void on_btnInterpret_clicked();

    void on_tabBilan_itemChanged(QTableWidgetItem *item);

    void on_btnQuit_2_clicked();

private:
    Ui::MainTojo *ui;
};

#endif // MAINTOJO_H
