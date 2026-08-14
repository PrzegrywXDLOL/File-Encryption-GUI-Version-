/**
 *  @file Drzewo.h
 *  @file Kodowanie.h
 *  @file Kompresja_Plikow.h
 *  @file ONPlikach.h
 *  @file mainwindow.h
 *
 *  @mainpage
 *  @par Kompresja Plików
 *  Program kompresujący/szyfrujący pliki tekstowe.
 *  @author Dawid Miętek
 *  @date 2025.05.24
 *  @version 1.0
 */
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QFileDialog>
#include <QMessageBox>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    /**
     * @brief Ścieżka wejściowa - Kodowanie
     *
     * Funkcja odpowiadająca za działanie przycisku do wybierania pliku wejściowego dla kodowania/szyfrowania
     */
    void on_sciezka_we_prz_clicked(); 
    /**
     * @brief Ścieżka wyjściowa - Kodowanie
     *
     * Funkcja odpowiadająca za działanie przycisku do wybierania ścieżki dla plików wyjściowych kodowania/szyfrowania
     */
    void on_sciezka_wy_prz_clicked();
    /**
     * @brief Szyfruj
     *
     * Funckja odpowiadająca za działanie przycisku inicjującego kodowanie/szyfrowanie tekstu
     */
    void on_szyfruj_clicked();
    /**
     * @brief Ścieżka wejściowa - Dekodowanie
     *
     * Funkcja odpowiadająca za działanie przycisku do wybierania pliku wejściowego dla dekodowania/deszyfrowania
     */
    void on_sciezka_we_prz_2_clicked();
    /**
     * @brief Ścieżka wejściowa kodu - Dekodowanie
     *
     * Funkcja odpowiadająca za działanie przycisku do wybierania pliku wejściowego dla klucza do dekodowania/deszyfrowania
     */
    void on_sciezka_we_prz_3_clicked();
    /**
     * @brief Ścieżka wyjściowa - Dekodowanie
     *
     * Funkcja odpowiadająca za działanie przycisku do wybierania ścieżki dla pliku wyjściowego dekodowania/deszyfrowania
     */
    void on_sciezka_wy_prz_2_clicked();
    /**
     * @brief Odszyfruj
     *
     * Funckja odpowiadająca za działanie przycisku inicjującego dekodowanie/deszyfrowanie kodu
     */
    void on_odszyfruj_clicked();
    /**
     * @brief Zapisywanie podczas podglądu/edycji
     *
     * Funkcja odpowiadająca za zapisywanie do otwartego pliku zmian wprowadzonych w polu podglądu/edycji
     */
    void on_textEdit_textChanged();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
