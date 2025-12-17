#ifndef LOGICPROCESSOR_H
#define LOGICPROCESSOR_H

#include <QString>
#include <QStack>
#include <QMap>

class LogicProcessor {
public:
    LogicProcessor();
    bool isValid(const QString &input);
    QString toPostfix(const QString &infix);
    bool evaluate(const QString &postfix, bool A, bool B, bool C);

private:
    QMap<QChar, int> precedence;
};

#endif
