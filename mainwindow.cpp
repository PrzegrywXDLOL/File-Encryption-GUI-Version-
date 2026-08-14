#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "Kompresja_Plikow.h"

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

void MainWindow::on_sciezka_we_prz_clicked()
{
    QString nazwapliku=QFileDialog::getOpenFileName(
        this,
        tr("Wybierz plik"),
        "",
        "Plik tekstowy (*.txt)"
        );
    ui->sciezka_we->setPlainText(nazwapliku);

    QFile plik(nazwapliku);
    plik.open(QIODevice::ReadOnly);
    QTextStream in(&plik);
    ui->textEdit->setPlainText(in.readAll());
    plik.close();
}


void MainWindow::on_sciezka_wy_prz_clicked()
{
    QString lokal=QFileDialog::getExistingDirectory(
        this,
        tr("Wybierz lokalizację"),
        ""
        );
    ui->sciezka_wy->setPlainText(lokal);
}


void MainWindow::on_szyfruj_clicked()
{
    QString we = ui->textEdit->toPlainText();
    QString nazwawy = ui->nazwa_wy->toPlainText();
    QString sciezkawy = ui->sciezka_wy->toPlainText();
    szyfruj(we.toStdString(), sciezkawy.toStdString()+"/"+nazwawy.toStdString());

    QMessageBox::information(this,tr("Udało się!"),"Pomyślnie zaszyfrowano plik tekstowy");

    ui->sciezka_we->clear();
    ui->nazwa_wy->clear();
    ui->sciezka_wy->clear();
}


void MainWindow::on_sciezka_we_prz_2_clicked()
{
    QString nazwapliku=QFileDialog::getOpenFileName(
        this,
        tr("Wybierz plik"),
        "",
        "Plik tekstowy (*.txt)"
        );
    ui->sciezka_we_2->setPlainText(nazwapliku);

    QFile plik(nazwapliku);
    plik.open(QIODevice::ReadOnly);
    QTextStream in(&plik);
    ui->textBrowser_2->setPlainText(in.readAll());
    plik.close();
}

void MainWindow::on_sciezka_we_prz_3_clicked()
{
    QString nazwapliku=QFileDialog::getOpenFileName(
        this,
        tr("Wybierz plik"),
        "",
        "Plik tekstowy (*.txt)"
        );
    ui->sciezka_we_3->setPlainText(nazwapliku);

    QFile plik(nazwapliku);
    plik.open(QIODevice::ReadOnly);
    QTextStream in(&plik);
    ui->textBrowser_3->setPlainText(in.readAll());
    plik.close();
}


void MainWindow::on_sciezka_wy_prz_2_clicked()
{
    QString lokal=QFileDialog::getExistingDirectory(
        this,
        tr("Wybierz lokalizację"),
        ""
        );
    ui->sciezka_wy_2->setPlainText(lokal);
}


void MainWindow::on_odszyfruj_clicked()
{
    QString nazwa = ui->sciezka_we_2->toPlainText();
    QString nazwakod = ui->sciezka_we_3->toPlainText();
    QString nazwawy = ui->nazwa_wy_2->toPlainText();
    QString sciezkawy = ui->sciezka_wy_2->toPlainText();
    deszyfruj(nazwa.toStdString(), nazwakod.toStdString(), sciezkawy.toStdString()+"/"+nazwawy.toStdString());

    QMessageBox::information(this,tr("Udało się!"),"Pomyślnie odszyfrowano plik tekstowy");

    ui->sciezka_we_2->clear();
    ui->sciezka_we_3->clear();
    ui->nazwa_wy_2->clear();
    ui->sciezka_wy_2->clear();
}


void MainWindow::on_textEdit_textChanged()
{
    QFile zapis (ui->sciezka_we->toPlainText());
    zapis.open(QIODevice::WriteOnly);
    QTextStream out(&zapis);
    out << ui->textEdit->toPlainText();
    zapis.close();
}

