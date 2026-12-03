# Mini Expression Compiler
This a mini compiler for arithmetic expressions.

# Compiler Grammer

Expr -> (Factor | Term) (+|-) (Factor | Term)
Term -> (Factor | Term) (*|/) (Factor | Term)
Factor -> Numeric Value | '-' Factor | '(' Expr ')' 
