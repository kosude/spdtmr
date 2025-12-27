/*
 * Copyright (c) 2025 Jack Bennett.
 * All Rights Reserved.
 *
 * See the LICENCE file for more information.
 */

#include "timer_window.hpp"
#include "ui/ui_timer_window.h"

#include <QMenu>

namespace spdtmr
{
    TimerWindow::TimerWindow(QWidget *parent)
        : QMainWindow(parent)
        , ui(new Ui_TimerWindow)
    {
        ui->setupUi(this);

        // remove window decorations
        setWindowFlags(Qt::CustomizeWindowHint | Qt::FramelessWindowHint);

        // context menu on right-clicks
        setContextMenuPolicy(Qt::CustomContextMenu);
        connect(this,
                &QWidget::customContextMenuRequested,
                this,
                &TimerWindow::ShowContextMenu);
    }

    TimerWindow::~TimerWindow()
    {
        delete ui;
    }

    void
    TimerWindow::ShowContextMenu(const QPoint &pos)
    {
        // map widget coordinates to global coordinates
        QPoint globalPos = mapToGlobal(pos);

        QMenu menu;

        menu.addAction("Quit", &QApplication::quit);

        QAction *selected = menu.exec(globalPos);
        if (!selected) {
            // nothing was selected
            return;
        }
    }
}
