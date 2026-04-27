#pragma once 

#include <QMainWindow>
#include <QToolBar>
#include <QMenu>
#include <QTextEdit>

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();    

    void CreateMenus();

private:
    QMenu *m_pFileMenu;
    QTextEdit *m_pTextEdit;
};