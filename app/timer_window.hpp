/*
 * Copyright (c) 2025 Jack Bennett.
 * All Rights Reserved.
 *
 * See the LICENCE file for more information.
 */

#pragma once
#ifndef __app__timer_window_hpp__
#define __app__timer_window_hpp__

#include <QMainWindow>

class Ui_TimerWindow;

namespace spdtmr
{
    /**
     * The timer window a.k.a. timer 'widget'
     */
    class TimerWindow : public QMainWindow
    {
    public:
        explicit TimerWindow(QWidget *parent = nullptr);
        ~TimerWindow();

    public slots:
        // Display the timer window context menu at pos (typically on rclick)
        void
        ShowContextMenu(const QPoint &pos);

    private:
        Ui_TimerWindow *ui;
    };
}

#endif
