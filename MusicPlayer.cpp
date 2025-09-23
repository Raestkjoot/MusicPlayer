#include "MusicPlayer.h"
#include "ui_MusicPlayer.h"

#include "QPixmap"
#include "QMessageBox"
#include "iostream"

MusicPlayer::MusicPlayer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MusicPlayer)
{
    ui->setupUi(this);

    QPushButton* btn;
    QPixmap pixmap;
    QIcon icon;
    QSize btnSize(32, 32);

    btn = ui->btn_Next;
    pixmap = QPixmap(":/Images/Next.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);

    btn = ui->btn_Prev;
    pixmap = QPixmap(":/Images/Prev.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);

    btn = ui->btn_PlayPause;
    pixmap = QPixmap(":/Images/PlayPause.png");
    icon = QIcon(pixmap);
    icon.addFile(":/Images/Pause.png", btnSize, QIcon::Normal, QIcon::State::On);
    icon.addFile(":/Images/Play.png", btnSize, QIcon::Normal, QIcon::State::Off);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);
    btn->setCheckable(true);

    btn = ui->btn_Shuffle;
    pixmap = QPixmap(":/Images/Shuffle.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);
    btn->setCheckable(true);

    btn = ui->btn_Repeat;
    pixmap = QPixmap(":/Images/Repeat.png");
    icon = QIcon(pixmap);
    btn->setIcon(icon);
    btn->setIconSize(btnSize);
    btn->setCheckable(true);

    connect(ui->btn_Next, SIGNAL(released()), this, SLOT(OnNext()));
    connect(ui->btn_Prev, SIGNAL(released()), this, SLOT(OnPrev()));
    connect(ui->btn_PlayPause, SIGNAL(toggled(bool)), this, SLOT(OnPlayPause(bool)));
    connect(ui->btn_Shuffle, SIGNAL(toggled(bool)), this, SLOT(OnShuffle(bool)));
    connect(ui->btn_Repeat, SIGNAL(toggled(bool)), this, SLOT(OnRepeat(bool)));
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
