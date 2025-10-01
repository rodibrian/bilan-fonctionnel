#include "synthesetojo.h"
#include "ui_synthesetojo.h"

SyntheseTojo::SyntheseTojo(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::SyntheseTojo)
{
    ui->setupUi(this);
    setFixedSize(width(),height());
    setWindowTitle("Tableau de synthèse");
}

void SyntheseTojo::getChiffres(int aI,int aC,int tA,int ttA,int pI,int pC,int tP,int ttP) {
    this->aI = aI;
    this->aC = aC;
    this->tA = tA;
    this->ttA = ttA;
    this->pI = pI;
    this->pC = pC;
    this->tP = tP;
    this->ttP = ttP;

    edit();
}

void SyntheseTojo::edit(){

    ui->tableWidget->item(0,1)->setText(QString::number(pI));
    ui->tableWidget->item(1,1)->setText(QString::number(aI));
    ui->tableWidget->item(2,1)->setText(QString::number(pI-aI));
    ui->tableWidget->item(3,1)->setText(QString::number(aC));
    ui->tableWidget->item(4,1)->setText(QString::number(pC));
    ui->tableWidget->item(5,1)->setText(QString::number(aC - pC));
    ui->tableWidget->item(6,1)->setText(QString::number(pI-aI-aC+pC));


    ui->tableWidget->item(0,3)->setText(QString::number(pI));
    ui->tableWidget->item(1,2)->setText(QString::number(aI));
    ui->tableWidget->item(3,2)->setText(QString::number(aC));
    ui->tableWidget->item(4,3)->setText(QString::number(pC));

    ui->tableWidget->item(6,2)->setText(QString::number(tA));
    ui->tableWidget->item(6,3)->setText(QString::number(tP));

}

SyntheseTojo::~SyntheseTojo()
{
    delete ui;
}

void SyntheseTojo::on_pushButton_clicked()
{
    this->destroy();
}
