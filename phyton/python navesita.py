import curses
import random
import time

def navesita(stdscr):
    curses.curs_set(0)
    stdscr.nodelay(True)
    stdscr.timeout(100)

    # Dimensiones
    sh, sw = stdscr.getmaxyx()
    nave_x = sw // 2
    nave_y = sh - 2

    # Nave y balas
    nave = "▲"
    balas = []
    enemigos = []
    score = 0

    # Generar enemigos
    for _ in range(5):
        x = random.randint(1, sw-2)
        enemigos.append([1, x])  # [y, x]

    while True:
        stdscr.clear()

        # Dibujar nave
        stdscr.addstr(nave_y, nave_x, nave)

        # Dibujar balas
        for b in balas:
            stdscr.addstr(b[0], b[1], "|")

        # Dibujar enemigos
        for e in enemigos:
            stdscr.addstr(e[0], e[1], "V")

        # Mostrar score
        stdscr.addstr(0, 2, f"Score: {score}")

        stdscr.refresh()

        # Movimiento teclas
        key = stdscr.getch()
        if key == curses.KEY_LEFT and nave_x > 1:
            nave_x -= 1
        elif key == curses.KEY_RIGHT and nave_x < sw - 2:
            nave_x += 1
        elif key == ord(" "):
            balas.append([nave_y-1, nave_x])
        elif key == ord("q"):
            break

        # Mover balas
        balas = [[b[0]-1, b[1]] for b in balas if b[0] > 0]

        # Mover enemigos
        for e in enemigos:
            e[0] += 1

        # Colisiones
        for b in balas:
            for e in enemigos:
                if b[0] == e[0] and b[1] == e[1]:
                    score += 10
                    enemigos.remove(e)
                    balas.remove(b)
                    break

        # Generar nuevos enemigos
        if random.randint(1, 20) == 1:
            x = random.randint(1, sw-2)
            enemigos.append([1, x])

        # Ver si un enemigo llega al fondo
        for e in enemigos:
            if e[0] >= nave_y:
                stdscr.addstr(sh//2, sw//2-5, "💥 GAME OVER 💥")
                stdscr.refresh()
                time.sleep(2)
                return

if __name__ == "__main__":
    curses.wrapper(navesita)
