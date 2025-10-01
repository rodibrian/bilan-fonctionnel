#include "maintojo.h"
#include "ui_maintojo.h"

MainTojo::MainTojo(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainTojo)
{
    ui->setupUi(this);
    setFixedSize(width(),height());
}

MainTojo::~MainTojo()
{
    delete ui;
}

void MainTojo::on_btnQuit_clicked()
{
    exit(0);
}

void MainTojo::on_btnInterpret_clicked()
{
    int actifsImmobilises, actifsCirculantsHT, tresorerieActifs, totalsActifs,
        financementspermanent, passifsCirculantsHT, tresoreriesPassifs, totalPAssifs;

    // Actifs

    actifsImmobilises = ui->tabBilan->item(0,1)->text().toInt();
    actifsCirculantsHT = ui->tabBilan->item(1,1)->text().toInt();
    tresorerieActifs = ui->tabBilan->item(2,1)->text().toInt();
    totalsActifs = ui->tabBilan->item(3,1)->text().toInt();

    // Passifs

    financementspermanent = ui->tabBilan->item(0,3)->text().toInt();
    passifsCirculantsHT = ui->tabBilan->item(1,3)->text().toInt();
    tresoreriesPassifs = ui->tabBilan->item(2,3)->text().toInt();
    totalPAssifs = ui->tabBilan->item(3,3)->text().toInt();

    // Operationf
    if (totalsActifs != totalPAssifs) {
        QMessageBox::critical(this,"Totals different","Le totals des actifs doit etre egals au totals de passifs\n pour etablir le tableau de syntheses, veuillez verifier vos valeurs!!!");
    }
    else {
        SyntheseTojo* f = new SyntheseTojo();

        f->getChiffres(actifsImmobilises,actifsCirculantsHT,tresorerieActifs,totalsActifs,financementspermanent,passifsCirculantsHT,tresoreriesPassifs,totalPAssifs);

        f->show();
    }
}

void MainTojo::on_tabBilan_itemChanged(QTableWidgetItem *item)
{
    item->text();

    int actifsImmobilises, actifsCirculantsHT, tresorerieActifs, totalsActifs,
        financementspermanent, passifsCirculantsHT, tresoreriesPassifs, totalPAssifs;

    // Actifs

    actifsImmobilises = ui->tabBilan->item(0,1)->text().toInt();
    actifsCirculantsHT = ui->tabBilan->item(1,1)->text().toInt();
    tresorerieActifs = ui->tabBilan->item(2,1)->text().toInt();
    totalsActifs = actifsImmobilises + actifsCirculantsHT + tresorerieActifs;

    // Passifs

    financementspermanent = ui->tabBilan->item(0,3)->text().toInt();
    passifsCirculantsHT = ui->tabBilan->item(1,3)->text().toInt();
    tresoreriesPassifs = ui->tabBilan->item(2,3)->text().toInt();
    totalPAssifs = financementspermanent + passifsCirculantsHT + tresoreriesPassifs;

    ui->tabBilan->item(3,1)->setText(QString::number(totalsActifs));
    ui->tabBilan->item(3,3)->setText(QString::number(totalPAssifs));

    if (totalsActifs != totalPAssifs) {
        ui->tabBilan->item(3,1)->setBackgroundColor(QColor(225,0,0));
        ui->tabBilan->item(3,3)->setBackgroundColor(QColor(255,0,0));
    }
    else {
        ui->tabBilan->item(3,1)->setBackgroundColor(QColor(0,120,120));
        ui->tabBilan->item(3,3)->setBackgroundColor(QColor(0,120,120));
    }
}

void MainTojo::on_btnQuit_2_clicked()
{
    QMessageBox::about(this,"A propos","Une application de realisation de tableau de synthese,\n réalisé par Fetra L3 en MIA.");
}
