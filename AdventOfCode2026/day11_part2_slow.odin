package main

import "core:fmt"
import "core:strconv"
import "core:strings"

main :: proc() {
	input := strings.trim_space(string(#load("input.txt")))
	lines := strings.split_lines(input)

	current := make(map[int]bool)
	current[2026] = true

	#reverse for line in lines {
		elems := strings.split(line, " ")
		next := make(map[int]bool)

		for acc in current {
			prev: int
			if elems[3] == "+" {
				if elems[2] == "acc" {
					num := strconv.parse_int(elems[4]) or_else panic("Error")
					prev = acc - num
				} else {
					num := strconv.parse_int(elems[2]) or_else panic("Error")
					prev = acc - num
				}
			} else {
				if elems[2] == "acc" {
					num := strconv.parse_int(elems[4]) or_else panic("Error")
					prev = acc + num
				} else {
					num := strconv.parse_int(elems[2]) or_else panic("Error")
					prev = num - acc
				}
			}

			if len(elems) > 5 {
				num := strconv.parse_int(elems[8]) or_else panic("Error")
				if elems[7] == "<" {
					if prev < num do next[prev] = true
					if acc >= num do next[acc] = true
				} else {
					if prev > num do next[prev] = true
					if acc <= num do next[acc] = true
				}
			} else {
				next[prev] = true
			}
		}

		current = next
	}

	fmt.println("Part 2:", len(current))
}