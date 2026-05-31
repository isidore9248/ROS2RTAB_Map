#!/bin/bash


gnome-terminal --tab --title="kill gzserver" -- bash -c "
    killall gzserver
    killall gzclient
    exec bash"

