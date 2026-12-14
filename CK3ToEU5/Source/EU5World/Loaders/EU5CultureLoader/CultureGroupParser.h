#ifndef EU5_CULTURE_GROUP_PARSER_H
#define EU5_CULTURE_GROUP_PARSER_H
#include "Parser.h"

/* A culture group is a name with modifiers attached. We read nothing of it, only whether it is a block at all. */

namespace EU5
{
class CultureGroupParser: commonItems::parser
{
  public:
	explicit CultureGroupParser(std::istream& theStream);

	[[nodiscard]] bool foundScalar() const { return commonItems::parser::foundScalar(); } // Was it a lone value (123=none) where the block should be?
	[[nodiscard]] const auto& getScalar() const { return commonItems::parser::getScalar(); }

  private:
	void registerKeys();
};
} // namespace EU5

#endif // EU5_CULTURE_GROUP_PARSER_H
