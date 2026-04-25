Algoritmo datos_estudiante
	Definir nomb Como Cadena
	Definir apel Como Cadena
	Definir edad Como Entero
	Definir tri1 Como Real
	Definir tri2 Como Real
	Definir tri3 Como Real
	Definir prom Como Real
	Escribir 'Ingrese el nombre:'
	Leer nomb
	Escribir 'Ingrese el apellido:'
	Leer apel
	Escribir 'Ingrese la edad:'
	Leer edad
	Escribir 'Ingrese Trimestre 1:'
	Leer tri1
	Escribir 'Ingrese Trimestre 2:'
	Leer tri2
	Escribir 'Ingrese Trimestre 3:'
	Leer tri3
	prom <- (tri1+tri2+tri3)/3
	Escribir 'Estudiante: ', nomb, ' ', apel
	Escribir 'El promedio final es: ', prom
	Si prom>=7 Entonces
		Escribir 'Aprueba'
	SiNo
		Escribir 'Reprueba'
	FinSi
FinAlgoritmo
