#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>



// CO-Authored With Claude Code

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , turn(0)
    , gameOver(false)
{
    ui->setupUi(this);

    // Find every QPushButton inside the frame and connect them all to one slot
    QList<QPushButton *> buttons = ui->frame->findChildren<QPushButton *>();
    for (QPushButton *btn : buttons) {
        connect(btn, &QPushButton::clicked, this, &MainWindow::handleButtonClick);
    }

    ui->label->setText("X's Turn");
}

MainWindow::~MainWindow()
{
    delete ui;
}

QString winner;
int owins, xwins;

static void updatescore() {
    if (winner == "X") {
        xwins += 1;
    }
    if (winner == "O") {
        owins += 1;
    }
}


void MainWindow::handleButtonClick()
{
    if (gameOver)
        return;

    // sender() tells us which button was clicked
    QPushButton *btn = qobject_cast<QPushButton *>(sender());
    if (!btn || !btn->text().isEmpty())
        return; // already taken

    if (turn % 2 == 0) {
        btn->setText("X");
    } else {
        btn->setText("O");
    }

    turn++;
    checkWinner();
    updatescore();
    ui->labelO->setNum(owins);
    ui->labelX->setNum(xwins);

    if (!gameOver) {
        if (turn % 2 == 0)
            ui->label->setText("X's Turn");
        else
            ui->label->setText("O's Turn");
    }
}

void MainWindow::checkWinner()
{
    // Build a 3x3 grid from the button texts
    // Buttons are named btn{row}_{col} (1-indexed)
    QPushButton *grid[3][3] = {
        { ui->btn1_1, ui->btn1_2, ui->btn1_3 },
        { ui->btn2_1, ui->btn2_2, ui->btn2_3 },
        { ui->btn3_1, ui->btn3_2, ui->btn3_3 }
    };

    // Check rows and columns
    for (int i = 0; i < 3; i++) {
        // Row
        if (!grid[i][0]->text().isEmpty()
            && grid[i][0]->text() == grid[i][1]->text()
            && grid[i][1]->text() == grid[i][2]->text()) {
            gameOver = true;
            winner = grid[i][0]->text();
            ui->label->setText(grid[i][0]->text() + " Wins!");
            QMessageBox::information(this, "Game Over", grid[i][0]->text() + " Wins!");
            return;
        }
        // Column
        if (!grid[0][i]->text().isEmpty()
            && grid[0][i]->text() == grid[1][i]->text()
            && grid[1][i]->text() == grid[2][i]->text()) {
            gameOver = true;
            winner = grid[0][i]->text();
            ui->label->setText(grid[0][i]->text() + " Wins!");
            QMessageBox::information(this, "Game Over", grid[0][i]->text() + " Wins!");
            return;
        }
    }

    // Diagonals
    if (!grid[0][0]->text().isEmpty()
        && grid[0][0]->text() == grid[1][1]->text()
        && grid[1][1]->text() == grid[2][2]->text()) {
        gameOver = true;
        winner = grid[0][0]->text();
        ui->label->setText(grid[0][0]->text() + " Wins!");
        QMessageBox::information(this, "Game Over", grid[0][0]->text() + " Wins!");
        return;
    }
    if (!grid[0][2]->text().isEmpty()
        && grid[0][2]->text() == grid[1][1]->text()
        && grid[1][1]->text() == grid[2][0]->text()) {
        gameOver = true;
        winner = grid[0][2]->text();
        ui->label->setText(grid[0][2]->text() + " Wins!");
        QMessageBox::information(this, "Game Over", grid[0][2]->text() + " Wins!");
        return;
    }

    // Draw — all 9 squares filled
    if (turn == 9) {
        gameOver = true;
        ui->label->setText("It's a Draw!");
        QMessageBox::information(this, "Game Over", "It's a Draw!");
    }

}
