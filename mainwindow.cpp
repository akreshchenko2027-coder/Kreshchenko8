#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QRandomGenerator>
#include <QFileInfo>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    scanLessons();
    resetPosition();
    updateUI();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::scanLessons()
{
    ui->lessonCombo->clear();

    QString lessonsDir = QCoreApplication::applicationDirPath() + "/lessons";
    QDir dir(lessonsDir);

    if(!dir.exists()) {
        QMessageBox::warning(this, "Warning", "Каталог lessons не знайдено!");
        return;
    }

    QStringList files = dir.entryList({"*.txt"}, QDir::Files);
    if(files.isEmpty()) {
        QMessageBox::information(this, "Info", "Уроків не знайдено!");
        return;
    }

    for(const QString &file : files) {
        QFileInfo fi(dir.filePath(file));
        ui->lessonCombo->addItem(fi.baseName(), fi.absoluteFilePath());
    }
}

void MainWindow::loadLesson(const QString &path)
{
    QFile f(path);
    if(!f.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Не вдалося відкрити файл:\n" + f.errorString());
        return;
    }

    QTextStream in(&f);
    lessonText = in.readAll().replace("\r\n", "\n");
    lines = lessonText.split('\n');

    resetPosition();
    updateUI();
}

void MainWindow::resetPosition()
{
    lineIndex = 0;
    charIndex = 0;
}

void MainWindow::updateUI()
{
    QString prevLine = "";
    QString currentLine = "";

    if(lineIndex > 0 && lineIndex < lines.size())
        prevLine = lines[lineIndex - 1];

    if(lineIndex < lines.size())
        currentLine = lines[lineIndex];

    QString donePart = "";
    QString restPart = "";

    if(lineIndex < lines.size()) {
        QString line = lines[lineIndex];

        if(charIndex < 0) charIndex = 0;
        if(charIndex > line.size()) charIndex = line.size();

        donePart = line.left(charIndex);
        restPart = line.mid(charIndex);
    }

    ui->prevLabel->setText(prevLine);
    ui->currentLabel->setText(donePart + "|" + restPart);
}

// Slots

void MainWindow::on_startButton_clicked()
{
    QString path = ui->lessonCombo->currentData().toString();
    if(!path.isEmpty())
        loadLesson(path);
}

void MainWindow::on_randomButton_clicked()
{
    int count = ui->lessonCombo->count();
    if(count == 0) return;

    int idx = QRandomGenerator::global()->bounded(count);
    ui->lessonCombo->setCurrentIndex(idx); // це автоматично викликає currentIndexChanged
}

void MainWindow::on_lessonCombo_currentIndexChanged(int index)
{
    QString path = ui->lessonCombo->currentData().toString();
    if(!path.isEmpty())
        loadLesson(path);
}

void MainWindow::on_reloadButton_clicked()
{
    scanLessons();
}
