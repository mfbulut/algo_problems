package main

import "core:fmt"
import "core:strconv"
import "core:strings"

Button_Type :: enum{ Append, Backspace, Mul, Div, Replace, Octal }
Button :: struct {
	type: Button_Type,
	val: int,
	left: string,
	right: string,
}

press :: proc(x: int, btn: Button) -> int {
	buf: [128]u8
	switch btn.type {
	case .Append:
		return x * 10 + btn.val
	case .Backspace:
		return x / 10
	case .Mul:
		return x * btn.val
	case .Div:
		return x / btn.val
	case .Octal:
		octal_str := strconv.write_int(buf[:], i64(x), 8)
		return strconv.parse_int(octal_str) or_else 0
	case .Replace:
		num_str := strconv.write_int(buf[:], i64(x), 10)
		replaced, _ := strings.replace_all(num_str, btn.left, btn.right)
		return strconv.parse_int(replaced) or_else 0
	}

	return -1
}

main :: proc() {
	input := strings.split_multi(strings.trim(#load("input.txt"), "[ ]"), {"[", "] [", "]"})

	buttons: [dynamic]Button
	for str in input {
		if str == "oct" {
			append(&buttons, { type = .Octal })
		} else if str == "bksp" {
			append(&buttons, { type = .Backspace })
		} else if str[0] == '*' {
			append(&buttons, {
				type = .Mul,
				val = strconv.parse_int(str[1:]) or_else panic("Error")
			})
		} else if str[0] == '/' {
			append(&buttons, {
				type = .Div,
				val = strconv.parse_int(str[1:]) or_else panic("Error")
			})
		} else if res, err := strings.split(str, "->"); len(res) > 1 {
			append(&buttons, {
				type = .Replace,
				left = res[0],
				right = res[1],
			})
		} else {
			append(&buttons, {
				type = .Append,
				val = strconv.parse_int(str) or_else panic("Error")
			})
		}
	}

	seen := make(map[int]bool)
	seen[0] = true

	for i in 0..<len(buttons) {
		n1 := press(0, buttons[i])
		seen[n1] = true
		for j in 0..<len(buttons) {
			n2 := press(n1, buttons[j])
			seen[n2] = true
			for k in 0..<len(buttons) {
				n3 := press(n2, buttons[k])
				seen[n3] = true
			}
		}
	}

	result := 0
	for num in seen {
		result += num
	}

	fmt.println("Part 1:", result)

	out: for {
		for num in seen {
			for i in 0..<len(buttons) {
				new := press(num, buttons[i])
				if !seen[new] && new < 10000 {
					seen[new] = true
					continue out
				}
			}
		}

		break
	}

	result = 0
	for num in seen {
		result += num
	}

	fmt.println("Part 2:", result)
}