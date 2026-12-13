package main

import "core:fmt"
import "core:strings"

seen: map[string]bool

decl :: proc(name: string) {
	if !seen[name] {
		seen[name] = true
		fmt.printfln("(declare-const %s_X Real)", name)
		fmt.printfln("(declare-const %s_Y Real)", name)
	}
}

// Run output at: https://jfmc.github.io/z3-play/

main :: proc() {
	input := #load("input.txt", string)

	for line in strings.split_lines_iterator(&input) {
		s := strings.split_multi(line, {" ", ","})
		decl(s[0])
		if s[2] == "at" {
			fmt.printfln("(assert (= %s_X %s))", s[0], strings.trim(s[3], "+"))
			fmt.printfln("(assert (= %s_Y %s))", s[0], strings.trim(s[4], "+"))
		} else if s[2] == "between" {
			decl(s[3])
			decl(s[5])
			fmt.printfln("(assert (= (* 2 %s_X) (+ %s_X %s_X)))", s[0], s[3], s[5])
			fmt.printfln("(assert (= (* 2 %s_Y) (+ %s_Y %s_Y)))", s[0], s[3], s[5])
		} else {
			decl(s[5])
			fmt.printfln("(assert (= %s_X (+ %s %s_X)))", s[0], strings.trim(s[2], "+"), s[5])
			fmt.printfln("(assert (= %s_Y (+ %s %s_Y)))", s[0], strings.trim(s[3], "+"), s[5])
		}
	}

	fmt.println("(check-sat)")
	fmt.println("(get-value (SHOVEL_X SHOVEL_Y))")
	fmt.println("(get-value (X_X X_Y))")
}