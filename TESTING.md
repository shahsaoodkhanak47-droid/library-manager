# Library Manager - Testing Results

The final program was built with C++17 and run with automated console input.

| Test Case | Expected Result | Actual Result | Result |
|---|---|---|---|
| Add a new book | Book is stored and success message is shown | Book ID 401 was added with a success message | Pass |
| Display all books | The added book and status are shown | Book ID 401 was displayed as Available | Pass |
| Search an existing book | Matching book details are displayed | Search found Book ID 401 and displayed its details | Pass |
| Search a nonexistent book | Not found message is displayed | The program reported no book found with ID 999 | Pass |
| Issue an available book | Status changes to Issued and success message appears | Book ID 401 was issued successfully | Pass |
| Issue the same book again | Already issued warning appears | The program reported that the book was already issued | Pass |
| Return an issued book | Status changes to Available and success message appears | Book ID 401 was returned successfully | Pass |
| Return an already available book | Already available warning appears | The program reported that the book was already available | Pass |
| Add a duplicate book ID | Duplicate ID is rejected | The program reported "A book with this ID already exists." | Pass |
| Exit the program | Program terminates normally | The program displayed the exit message and stopped | Pass |
| Reject a non-positive book ID | Invalid ID is rejected | ID 0 was rejected with a positive-number validation message | Pass |

The complete automated input test was executed using `library.exe` on Windows. No test result above is an estimate or a simulation.
