# AI-Assisted Code Review Prompt

Act as an experienced C programming code reviewer. Review the complete `printf` implementation provided below.

This is a code review assignment, not a coding or refactoring task. Do not rewrite, optimize, modify or fix any part of the code. Your responsibility is to identify potential problems, explain your findings and provide technical reasoning.

## Primary Focus Area

Give particular attention to **Variadic Argument Handling (`va_list`)**.

Examine:
- How `va_start()` initializes access to variable arguments.
- How `va_arg()` retrieves arguments.
- Whether the correct data types are used when retrieving arguments.
- How `va_list` is passed between functions.
- Whether `va_end()` is used correctly.
- Argument ordering, lifetime and potential safety issues.

## Review the Entire Codebase

Also evaluate the following areas:

1. **Code Structure and Readability**
   - Function responsibilities and organization.
   - Naming, documentation and readability.
   - Separation of responsibilities between source files.

2. **Logical Correctness**
   - Whether the implementation behaves as expected.
   - Format string processing.
   - Conversion specifier handling.
   - Character counting and return values.

3. **Memory Safety and Low-Level Concerns**
   - Pointer handling.
   - Resource management.
   - Possible memory-related problems.
   - Use of low-level system calls.

4. **Edge Cases and Undefined Behavior**
   - NULL inputs.
   - Invalid or unsupported format specifiers.
   - Boundary values.
   - Potential undefined or unexpected behavior.

5. **Efficiency and Architectural Decisions**
   - Function call structure.
   - Output handling.
   - Use of recursion.
   - Design decisions and their trade-offs.

## Required Review Format

For every finding, provide:

- **Finding:** A short description of the issue.
- **Location:** The relevant file and function.
- **Explanation:** Why it may be a problem.
- **Severity:** Critical, High, Medium or Low.
- **Evidence:** The relevant code behavior supporting the finding.

Separate confirmed issues from potential concerns and areas that require further testing.

Do not invent problems. If an area is implemented correctly, state that clearly.

Do not provide corrected code, replacement functions, patches or automatic fixes.

Conclude with:
- The most important findings.
- Areas that appear correctly implemented.
- Areas that require further manual testing.

Review the code as it currently exists. Do not assume functionality that is not present in the submitted files.
