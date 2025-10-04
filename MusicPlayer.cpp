#include "MusicPlayer.h"
#include "ui_MusicPlayer.h"

#include <QPixmap>
#include <QMessageBox>
#include <QFileDialog>
#include <iostream>
#include <filesystem>

MusicPlayer::MusicPlayer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MusicPlayer)
{
    ui->setupUi(this);

    QPushButton* btn;
    QPixmap pixmap;
    QIcon icon;
    QSize btnSize(32, 32);

    btn = ui->btn_Next_2;
    pixmap = QPixmap(":/Images/Next.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);

    btn = ui->btn_Prev_2;
    pixmap = QPixmap(":/Images/Prev.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);

    btn = ui->btn_PlayPause_2;
    pixmap = QPixmap(":/Images/PlayPause.png");
    icon = QIcon(pixmap);
    icon.addFile(":/Images/Pause.png", btnSize, QIcon::Normal, QIcon::State::On);
    icon.addFile(":/Images/Play.png", btnSize, QIcon::Normal, QIcon::State::Off);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);
    btn->setCheckable(true);

    btn = ui->btn_Shuffle_2;
    pixmap = QPixmap(":/Images/Shuffle.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);
    btn->setCheckable(true);

    btn = ui->btn_Repeat_2;
    pixmap = QPixmap(":/Images/Repeat.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);
    btn->setCheckable(true);

    connect(ui->btn_Next_2, SIGNAL(released()), this, SLOT(OnNext()));
    connect(ui->btn_Prev_2, SIGNAL(released()), this, SLOT(OnPrev()));
    connect(ui->btn_PlayPause_2, SIGNAL(toggled(bool)), this, SLOT(OnPlayPause(bool)));
    connect(ui->btn_Shuffle_2, SIGNAL(toggled(bool)), this, SLOT(OnShuffle(bool)));
    connect(ui->btn_Repeat_2, SIGNAL(toggled(bool)), this, SLOT(OnRepeat(bool)));
    connect(ui->actionAdd_Folder, SIGNAL(triggered()), this, SLOT(OnAddFolder()));
}

MusicPlayer::~MusicPlayer()
{
    delete ui;
}

void MusicPlayer::OnPrev()
{
    std::cout << "Previous" << std::endl;
}

void MusicPlayer::OnNext()
{
    std::cout << "Next" << std::endl;
}

void MusicPlayer::OnPlayPause(bool checked)
{
    std::cout << (checked ? "Playing" : "Paused") << std::endl;
}

void MusicPlayer::OnShuffle(bool checked)
{
    std::cout << (checked ? "Shuffle" : "Not shuffled") << std::endl;
}

void MusicPlayer::OnRepeat(bool checked)
{
    std::cout << (checked ? "Repeating" : "Not repeating") << std::endl;
}

void MusicPlayer::OnAddFolder()
{
    QString dirName = QFileDialog::getExistingDirectory(this, tr("Open folder"), QCoreApplication::applicationDirPath());

    for (const auto& dirEntry : std::filesystem::recursive_directory_iterator(dirName.toStdString()))
    {
        if (std::filesystem::path(dirEntry).extension() == ".mp3")
        {
            std::string fileStem = std::filesystem::path(dirEntry).stem();
            QListWidgetItem* item = new QListWidgetItem(tr(fileStem.c_str()), ui->listWidget);
            ui->listWidget->addItem(item);
        }
    }
}