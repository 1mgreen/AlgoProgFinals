#include "logicprocessor.h"
#include <QRegularExpression>

LogicProcessor::LogicProcessor() {
    precedence = { {'-', 4}, {'^', 3}, {'v', 2}, {'>', 1}, {'<', 1} };
}

bool LogicProcessor::isValid(const QString &input) {
    QRegularExpression re("^[A-Cv^><\\-()\\s]*$");
    int balance = 0;
    for(QChar c : input) {
        if (c == '(') balance++;
        if (c == ')') balance--;
        if (balance < 0) return false;
    }
    return re.match(input).hasMatch() && balance == 0;
}

QString LogicProcessor::toPostfix(const QString &infix) {
    QString output;
    QStack<QChar> stack;

    for (QChar c : infix) {
        if (c.isSpace()) continue;
        if (c == 'A' || c == 'B' || c == 'C') {
            output.append(c);
        } else if (c == '(') {
            stack.push(c);
        } else if (c == ')') {
            while (!stack.isEmpty() && stack.top() != '(')
                output.append(stack.pop());
            if (!stack.isEmpty()) stack.pop();
        } else {
            while (!stack.isEmpty() && stack.top() != '(' &&
                   precedence.value(stack.top(), 0) >= precedence.value(c, 0)) {
                output.append(stack.pop());
            }
            stack.push(c);
        }
    }
    while (!stack.isEmpty()) output.append(stack.pop());
    return output;
}

bool LogicProcessor::evaluate(const QString &postfix, bool A, bool B, bool C) {
    QStack<bool> stack;
    for (QChar c : postfix) {
        if (c == 'A') stack.push(A);
        else if (c == 'B') stack.push(B);
        else if (c == 'C') stack.push(C);
        else if (c == '-') {
            if (stack.isEmpty()) return false;
            bool val = stack.pop();
            stack.push(!val);
        } else {
            if (stack.size() < 2) continue;
            bool val2 = stack.pop();
            bool val1 = stack.pop();
            if (c == '^')      stack.push(val1 && val2);
            else if (c == 'v') stack.push(val1 || val2);
            else if (c == '>') stack.push(!val1 || val2);
            else if (c == '<') stack.push(val1 == val2);
        }
    }
    return stack.isEmpty() ? false : stack.top();
}
