#ifndef SYNTHESETOJO_H
#define SYNTHESETOJO_H

#include <QWidget>

namespace Ui {
class SyntheseTojo;
}

class SyntheseTojo : public QWidget
{
    Q_OBJECT
    
public:
    explicit SyntheseTojo(QWidget *parent = 0);
    ~SyntheseTojo();
    void getChiffres(int aI,int aC,int tA,int ttA,int pI,int pC,int tP,int ttP);
    int aI,aC,tA,ttA,pI,pC,tP,ttP;
    void edit();
    
private slots:
    void on_pushButton_clicked();

private:
    Ui::SyntheseTojo *ui;
};

#endif // SYNTHESETOJO_H
