#include <string>
#include <unistd.h>
#include <vector>

enum BultiIn { CD, EXIT, EXPORT, UNSET, ALIAS, SOURCE, JOBS, HISTORY };

struct BuiltInResult {
  bool shouldExit;
  int status;
};

class Shell {
public:
  void run();

  Shell();
  ~Shell() = default;

private:
  int lastStatus = 0;
  bool readLine(std::string &line);
  std::vector<std::string> tokenize(const std::string &line);
  int execute(const std::vector<std::string> &tokens);
  BuiltInResult runBuiltIns(const BultiIn b, std::vector<std::string> &tokens);
};