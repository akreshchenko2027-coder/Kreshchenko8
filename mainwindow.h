#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QString>
#include <QStringList>
#include <QDir>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_startButton_clicked();
    void on_randomButton_clicked();
    void on_lessonCombo_currentIndexChanged(int index);
    void on_reloadButton_clicked();

private:
    Ui::MainWindow *ui;

    QString lessonText;
    QStringList lines;

    int lineIndex;
    int charIndex;

    void scanLessons();
    void loadLesson(const QString &path);
    void updateUI();
    void resetPosition();
};

#endif
