/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTabWidget *tabWidget;
    QWidget *Szyfruj;
    QPushButton *sciezka_we_prz;
    QPlainTextEdit *sciezka_we;
    QLabel *label;
    QLabel *label_2;
    QPlainTextEdit *sciezka_wy;
    QPushButton *sciezka_wy_prz;
    QPushButton *szyfruj;
    QPlainTextEdit *nazwa_wy;
    QTextEdit *textEdit;
    QLabel *label_5;
    QWidget *Odszyfruj;
    QLabel *label_4;
    QPlainTextEdit *sciezka_wy_2;
    QPlainTextEdit *sciezka_we_2;
    QPushButton *odszyfruj;
    QPushButton *sciezka_wy_prz_2;
    QPlainTextEdit *nazwa_wy_2;
    QPushButton *sciezka_we_prz_2;
    QLabel *label_3;
    QPlainTextEdit *sciezka_we_3;
    QPushButton *sciezka_we_prz_3;
    QTextBrowser *textBrowser_3;
    QTextBrowser *textBrowser_2;
    QLabel *label_6;
    QLabel *label_7;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1200, 580);
        MainWindow->setMinimumSize(QSize(1200, 580));
        MainWindow->setMaximumSize(QSize(1200, 580));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setMinimumSize(QSize(1200, 580));
        centralwidget->setMaximumSize(QSize(1200, 580));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(10, 10, 1181, 561));
        Szyfruj = new QWidget();
        Szyfruj->setObjectName("Szyfruj");
        sciezka_we_prz = new QPushButton(Szyfruj);
        sciezka_we_prz->setObjectName("sciezka_we_prz");
        sciezka_we_prz->setGeometry(QRect(600, 90, 161, 31));
        sciezka_we = new QPlainTextEdit(Szyfruj);
        sciezka_we->setObjectName("sciezka_we");
        sciezka_we->setGeometry(QRect(10, 90, 581, 31));
        sciezka_we->setReadOnly(true);
        label = new QLabel(Szyfruj);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 30, 501, 61));
        label->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label->setTextFormat(Qt::TextFormat::AutoText);
        label->setScaledContents(false);
        label_2 = new QLabel(Szyfruj);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 130, 411, 61));
        label_2->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label_2->setTextFormat(Qt::TextFormat::AutoText);
        label_2->setScaledContents(false);
        sciezka_wy = new QPlainTextEdit(Szyfruj);
        sciezka_wy->setObjectName("sciezka_wy");
        sciezka_wy->setGeometry(QRect(10, 190, 581, 31));
        sciezka_wy->setReadOnly(true);
        sciezka_wy_prz = new QPushButton(Szyfruj);
        sciezka_wy_prz->setObjectName("sciezka_wy_prz");
        sciezka_wy_prz->setGeometry(QRect(600, 190, 161, 31));
        szyfruj = new QPushButton(Szyfruj);
        szyfruj->setObjectName("szyfruj");
        szyfruj->setGeometry(QRect(230, 340, 291, 101));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(szyfruj->sizePolicy().hasHeightForWidth());
        szyfruj->setSizePolicy(sizePolicy);
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(48);
        font.setBold(false);
        font.setItalic(false);
        font.setUnderline(false);
        font.setStrikeOut(false);
        szyfruj->setFont(font);
        szyfruj->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        szyfruj->setToolTipDuration(-1);
        szyfruj->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        szyfruj->setStyleSheet(QString::fromUtf8("font: 48pt \"Segoe UI\";"));
        nazwa_wy = new QPlainTextEdit(Szyfruj);
        nazwa_wy->setObjectName("nazwa_wy");
        nazwa_wy->setGeometry(QRect(10, 230, 581, 31));
        nazwa_wy->setReadOnly(false);
        textEdit = new QTextEdit(Szyfruj);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(790, 90, 371, 421));
        label_5 = new QLabel(Szyfruj);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(790, 30, 411, 61));
        label_5->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label_5->setTextFormat(Qt::TextFormat::AutoText);
        label_5->setScaledContents(false);
        tabWidget->addTab(Szyfruj, QString());
        Odszyfruj = new QWidget();
        Odszyfruj->setObjectName("Odszyfruj");
        label_4 = new QLabel(Odszyfruj);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(10, 0, 411, 61));
        label_4->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label_4->setTextFormat(Qt::TextFormat::AutoText);
        label_4->setScaledContents(false);
        sciezka_wy_2 = new QPlainTextEdit(Odszyfruj);
        sciezka_wy_2->setObjectName("sciezka_wy_2");
        sciezka_wy_2->setGeometry(QRect(10, 210, 581, 31));
        sciezka_wy_2->setReadOnly(true);
        sciezka_we_2 = new QPlainTextEdit(Odszyfruj);
        sciezka_we_2->setObjectName("sciezka_we_2");
        sciezka_we_2->setGeometry(QRect(10, 60, 581, 31));
        sciezka_we_2->setReadOnly(true);
        odszyfruj = new QPushButton(Odszyfruj);
        odszyfruj->setObjectName("odszyfruj");
        odszyfruj->setGeometry(QRect(230, 340, 291, 101));
        sizePolicy.setHeightForWidth(odszyfruj->sizePolicy().hasHeightForWidth());
        odszyfruj->setSizePolicy(sizePolicy);
        odszyfruj->setFont(font);
        odszyfruj->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        odszyfruj->setToolTipDuration(-1);
        odszyfruj->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        odszyfruj->setStyleSheet(QString::fromUtf8("font: 48pt \"Segoe UI\";"));
        sciezka_wy_prz_2 = new QPushButton(Odszyfruj);
        sciezka_wy_prz_2->setObjectName("sciezka_wy_prz_2");
        sciezka_wy_prz_2->setGeometry(QRect(600, 210, 161, 31));
        nazwa_wy_2 = new QPlainTextEdit(Odszyfruj);
        nazwa_wy_2->setObjectName("nazwa_wy_2");
        nazwa_wy_2->setGeometry(QRect(10, 250, 581, 31));
        nazwa_wy_2->setReadOnly(false);
        sciezka_we_prz_2 = new QPushButton(Odszyfruj);
        sciezka_we_prz_2->setObjectName("sciezka_we_prz_2");
        sciezka_we_prz_2->setGeometry(QRect(600, 60, 161, 31));
        label_3 = new QLabel(Odszyfruj);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 150, 411, 61));
        label_3->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label_3->setTextFormat(Qt::TextFormat::AutoText);
        label_3->setScaledContents(false);
        sciezka_we_3 = new QPlainTextEdit(Odszyfruj);
        sciezka_we_3->setObjectName("sciezka_we_3");
        sciezka_we_3->setGeometry(QRect(10, 100, 581, 31));
        sciezka_we_3->setReadOnly(true);
        sciezka_we_prz_3 = new QPushButton(Odszyfruj);
        sciezka_we_prz_3->setObjectName("sciezka_we_prz_3");
        sciezka_we_prz_3->setGeometry(QRect(600, 100, 161, 31));
        textBrowser_3 = new QTextBrowser(Odszyfruj);
        textBrowser_3->setObjectName("textBrowser_3");
        textBrowser_3->setGeometry(QRect(790, 310, 371, 201));
        textBrowser_2 = new QTextBrowser(Odszyfruj);
        textBrowser_2->setObjectName("textBrowser_2");
        textBrowser_2->setGeometry(QRect(790, 60, 371, 191));
        label_6 = new QLabel(Odszyfruj);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(790, 0, 411, 61));
        label_6->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label_6->setTextFormat(Qt::TextFormat::AutoText);
        label_6->setScaledContents(false);
        label_7 = new QLabel(Odszyfruj);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(790, 250, 411, 61));
        label_7->setStyleSheet(QString::fromUtf8("font: 24pt \"Segoe UI\";"));
        label_7->setTextFormat(Qt::TextFormat::AutoText);
        label_7->setScaledContents(false);
        tabWidget->addTab(Odszyfruj, QString());
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Kodowanie Plik\303\263w", nullptr));
        sciezka_we_prz->setText(QCoreApplication::translate("MainWindow", "Wybierz Plik", nullptr));
        sciezka_we->setPlaceholderText(QCoreApplication::translate("MainWindow", "\305\232cie\305\274ka do pliku wej\305\233ciowego", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Podaj plik wej\305\233ciowy (opcjonalne):", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Podaj lokalizacj\304\231 wyj\305\233ciow\304\205:", nullptr));
        sciezka_wy->setPlaceholderText(QCoreApplication::translate("MainWindow", "\305\232cie\305\274ka do lokalizacji wyj\305\233ciowej", nullptr));
        sciezka_wy_prz->setText(QCoreApplication::translate("MainWindow", "Wybierz Lokalizacj\304\231", nullptr));
        szyfruj->setText(QCoreApplication::translate("MainWindow", "Szyfruj", nullptr));
        nazwa_wy->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nazwa pliku wyj\305\233ciowego", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Szyfr (mo\305\274liwa edycja):", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(Szyfruj), QCoreApplication::translate("MainWindow", "Szyfruj", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Podaj pliki wej\305\233ciowe:", nullptr));
        sciezka_wy_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "\305\232cie\305\274ka do lokalizacji wyj\305\233ciowej", nullptr));
        sciezka_we_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "\305\232cie\305\274ka do pliku wej\305\233ciowego", nullptr));
        odszyfruj->setText(QCoreApplication::translate("MainWindow", "Odszyfruj", nullptr));
        sciezka_wy_prz_2->setText(QCoreApplication::translate("MainWindow", "Wybierz Lokalizacj\304\231", nullptr));
        nazwa_wy_2->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nazwa pliku wyj\305\233ciowego", nullptr));
        sciezka_we_prz_2->setText(QCoreApplication::translate("MainWindow", "Wybierz Plik", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Podaj lokalizacj\304\231 wyj\305\233ciow\304\205:", nullptr));
        sciezka_we_3->setPlaceholderText(QCoreApplication::translate("MainWindow", "\305\232cie\305\274ka do kodu dla pliku wej\305\233ciowego", nullptr));
        sciezka_we_prz_3->setText(QCoreApplication::translate("MainWindow", "Wybierz Plik", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Szyfr:", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Kod deszyfruj\304\205cy:", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(Odszyfruj), QCoreApplication::translate("MainWindow", "Odszyfruj", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
