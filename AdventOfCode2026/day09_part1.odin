package main

import "core:fmt"
import "core:strconv"
import "core:strings"

main :: proc() {
	input := strings.split_lines(#load("input.txt"))
	w, h := len(input[0]), len(input)

	res := make([][]u8, h)

	for &line, i in res {
		line = make([]u8, w)
		copy(line, input[i][:])
	}

	start: for {
		for y in 0..<h {
			for x in 0..<w {
				if res[y][x] != '.' do continue

				left  := res[y][x-1] if x > 0 else '#'
				right := res[y][x+1] if x < w - 1 else '#'
				up    := res[y-1][x] if y > 0 else '#'
				down  := res[y+1][x] if y < h - 1 else '#'

				if left == 'J' || left == '7' || left == '|' do left = '#'
				if right == 'L' || right == 'F' || right == '|' do right = '#'
				if up == 'L' || up == 'J' || up == '-' do up = '#'
				if down == 'F' || down == '7' || down == '-' do down = '#'

				if (up == '#' && left == '#' && down != '#' && right != '#') ||
				   (down != '#' && down != '.' && right != '#' && right != '.') {
					res[y][x] = 'F'
					continue start
				} else if (up == '#' && right == '#' && down != '#' && left != '#') ||
				          (down != '#' && down != '.' && left != '#' && left != '.') {
					res[y][x] = '7'
					continue start
				} else if (down == '#' && right == '#' && up != '#' && left != '#') ||
				          (up != '#' && up != '.' && left != '#' && left != '.') {
					res[y][x] = 'J'
					continue start
				} else if (down == '#' && left == '#' && up != '#' && right != '#') ||
				          (up != '#' && up != '.' && right != '#' && right != '.') {
					res[y][x] = 'L'
					continue start
				} else if (up == '#' && down == '#' && left != '#' && right != '#') ||
						  (left != '#' && right != '#') && (left != '.' && right != '.') {
					res[y][x] = '-'
					continue start
				} else if (left == '#' && right == '#' && up != '#' && down != '#') ||
						  (up != '#' && down != '#') && (up != '.' && down != '.') {
					res[y][x] = '|'
					continue start
				}
			}
		}

		break start
	}


	cost := 0
	for y in 0..<h {
		for x in 0..<w {
			factor := 1 + y + x * 1000
			switch res[y][x] {
			case '|': cost +=  2 * factor
			case '-': cost +=  3 * factor
			case 'F': cost +=  5 * factor
			case '7': cost +=  7 * factor
			case 'L': cost += 11 * factor
			case 'J': cost += 13 * factor
			}
		}
	}

	fmt.println(cost)
}