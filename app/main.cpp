/*
 * Copyright (c) 2025 Jack Bennett.
 * All Rights Reserved.
 *
 * See the LICENCE file for more information.
 */

#include "timer_window.hpp"

#include <QApplication>

using namespace spdtmr;

int
main(int argc, char **argv)
{
    QApplication app(argc, argv);

    TimerWindow tw;
    tw.show();

    return app.exec();
}
