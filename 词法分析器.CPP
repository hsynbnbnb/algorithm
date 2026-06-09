#include <iostream>
#include <string>
#include <unordered_set>
#include <cctype>
using namespace std;

enum TokenType
{
  KEYWORD,
  IDENTIFIER,
  INT_CONST,
  FLOAT_CONST,
  OPERATOR,
  DELIMITER,
  END
};

unordered_set<string> keywords = {
    "int", "float", "if", "else", "while", "for", "return", "main", "void"};

unordered_set<char> singleOp = {
    '+', '-', '*', '/', '=', '>', '<', '!', '&', '|'};

unordered_set<char> delimiters = {
    ';', ',', '(', ')', '{', '}', '[', ']', '.'};

void printToken(TokenType type, const string &value)
{
  string typeStr;
  switch (type)
  {
  case KEYWORD:
    typeStr = "关键字";
    break;
  case IDENTIFIER:
    typeStr = "标识符";
    break;
  case INT_CONST:
    typeStr = "整数";
    break;
  case FLOAT_CONST:
    typeStr = "浮点数";
    break;
  case OPERATOR:
    typeStr = "运算符";
    break;
  case DELIMITER:
    typeStr = "界符";
    break;
  default:
    typeStr = "未知";
  }
  cout << "< " << typeStr << "\t\t" << value << " >" << endl;
}

void lexicalAnalyze(const string &code)
{
  int len = code.size();
  int i = 0;

  while (i < len)
  {
    if (isspace(code[i]))
    {
      i++;
      continue;
    }

    if (code[i] == '/' && i + 1 < len && code[i + 1] == '/')
    {
      i += 2;
      while (i < len && code[i] != '\n')
        i++;
      continue;
    }

    if (isalpha(code[i]) || code[i] == '_')
    {
      int start = i;
      while (i < len && (isalnum(code[i]) || code[i] == '_'))
      {
        i++;
      }
      string word = code.substr(start, i - start);
      if (keywords.count(word))
      {
        printToken(KEYWORD, word);
      }
      else
      {
        printToken(IDENTIFIER, word);
      }
      continue;
    }

    if (isdigit(code[i]))
    {
      int start = i;
      bool hasDot = false;

      while (i < len && (isdigit(code[i]) || code[i] == '.'))
      {
        if (code[i] == '.')
        {
          if (hasDot)
            break;
          hasDot = true;
        }
        i++;
      }

      string num = code.substr(start, i - start);
      if (hasDot)
      {
        printToken(FLOAT_CONST, num);
      }
      else
      {
        printToken(INT_CONST, num);
      }
      continue;
    }

    if (i + 1 < len)
    {
      string op2 = code.substr(i, 2);
      if (op2 == "==" || op2 == "!=" || op2 == ">=" || op2 == "<=")
      {
        printToken(OPERATOR, op2);
        i += 2;
        continue;
      }
    }

    if (singleOp.count(code[i]))
    {
      printToken(OPERATOR, string(1, code[i]));
      i++;
      continue;
    }

    if (delimiters.count(code[i]))
    {
      printToken(DELIMITER, string(1, code[i]));
      i++;
      continue;
    }

    cout << "[错误] 无法识别字符: " << code[i] << endl;
    i++;
  }
}

int main()
{
  string testCode = R"(
int main() {
    int a = 123;
    float b = 3.14;
    if (a == 100 || b > 2.5) {
        return a;
    }
    return 0;
}
    )";

  cout << "========== 词法分析结果 ==========" << endl;
  lexicalAnalyze(testCode);
  return 0;
}