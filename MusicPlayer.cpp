#include "MusicPlayer.h"
#include "ui_MusicPlayer.h"

#include "QPixmap"
#include "QMessageBox"
#include "iostream"

bool isPlaying = false;

MusicPlayer::MusicPlayer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MusicPlayer)
{
    ui->setupUi(this);

    QPushButton* btn;
    QPixmap pixmap;
    QIcon icon;

    btn = ui->btn_PlayPause;
    pixmap = QPixmap(":/Images/PlayPause.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(pixmap.rect().size());

    btn = ui->btn_Next;
    pixmap = QPixmap(":/Images/Next.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(pixmap.rect().size());

    btn = ui->btn_Prev;
    pixmap = QPixmap(":/Images/Prev.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(pixmap.rect().size());

    connect(ui->btn_PlayPause, SIGNAL(released()), this, SLOT(OnPlayPause()));
    connect(ui->btn_Next, SIGNAL(released()), this, SLOT(OnNext()));
    connect(ui->btn_Prev, SIGNAL(released()), this, SLOT(OnPrev()));
}

MusicPlayer::~MusicPlayer()
{
    delete ui;
}

void MusicPlayer::OnPlayPause()
{
    isPlaying = !isPlaying;
    std::cout << (isPlaying ? "Playing" : "Paused") << std::endl;
}

void MusicPlayer::OnPrev()
{
    std::cout << "Previous" << std::endl;
}

void MusicPlayer::OnNext()
{
    std::cout << "Next" << std::endl;
}

