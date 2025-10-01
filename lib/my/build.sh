#!/bin/bash

epiclang -c *.c
ar rc libmy.a *.o
rm -rf *.o
