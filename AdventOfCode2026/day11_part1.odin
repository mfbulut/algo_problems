package main

import "core:fmt"
import "core:strconv"
import "core:strings"

main :: proc() {
	lines := strings.split_lines(#load("input.txt"))

	acc := 2026
	for line in lines {
		elems := strings.split(line, " ")

		if len(elems) > 5 {
			num := strconv.parse_int(elems[8]) or_else panic("Error")
			if elems[7] == "<" && acc >= num do continue
			if elems[7] == ">" && acc <= num do continue
		}

		left := acc if elems[2] == "acc" else strconv.parse_int(elems[2]) or_else panic("Error")
		right := acc if elems[4] == "acc" else strconv.parse_int(elems[4]) or_else panic("Error")

		if elems[3] == "+" {
			acc = left + right
		} else {
			acc = left - right
		}
	}

	fmt.println(acc)
}