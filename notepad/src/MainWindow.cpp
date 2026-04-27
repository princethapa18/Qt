#include "MainWindow.h"
#include <QMenuBar>
#include <QMenu>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) 
{
    CreateMenus();

    m_pTextEdit = new QTextEdit(this);
    setCentralWidget(m_pTextEdit);

    setWindowIcon(QIcon(":/icons/notepad.png"));
}


MainWindow::~MainWindow() 
{

}


void MainWindow::CreateMenus() 
{
    m_pFileMenu = menuBar()->addMenu(tr("&File"));
    QAction *newAct  = new QAction(tr("&New"),  this);
    newAct->setIcon(QIcon(":/icons/new.png"));
    QAction *openAct = new QAction(tr("&Open"), this);
    openAct->setIcon(QIcon(":/icons/open.png"));
    QAction *saveAct = new QAction(tr("&Save"), this);
    saveAct->setIcon(QIcon(":/icons/save.png"));
    m_pFileMenu->addAction(newAct);
    m_pFileMenu->addAction(openAct);
    m_pFileMenu->addAction(saveAct);


}
