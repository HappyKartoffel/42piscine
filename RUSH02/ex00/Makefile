# Nombre del ejecutable
NAME = rush-02

# Archivos fuente
SRC = main.c basics.c dict.c

# Archivos de objetos generados a partir de los archivos fuente
OBJ = $(SRC:.c=.o)

# Compilador y opciones
CC = cc
CFLAGS = -Wall -Werror -Wextra

# Regla por defecto: compilar el proyecto
all: $(NAME)

# Regla para compilar el ejecutable
$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)

# Regla para eliminar los archivos .o generados
clean:
	rm -f $(OBJ)

# Regla para eliminar los archivos .o y el ejecutable
fclean: clean
	rm -f $(NAME)
