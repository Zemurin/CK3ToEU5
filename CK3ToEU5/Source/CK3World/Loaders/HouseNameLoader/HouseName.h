#ifndef CK3_HOUSE_NAME_H
#define CK3_HOUSE_NAME_H
#include "Parser.h"

/* house_jerome_karling = { name = "dynn_Jerome-Karling" prefix = "dynnp_de" dynasty = 25061 }, from common/dynasty_houses.
 * Name and prefix are localization keys.
 */

namespace CK3
{
class HouseName: commonItems::parser
{
  public:
	HouseName() = default;
	explicit HouseName(std::istream& theStream);

	[[nodiscard]] bool foundScalar() const { return commonItems::parser::foundScalar(); }

	[[nodiscard]] const auto& getName() const { return name; }
	[[nodiscard]] const auto& getPrefix() const { return prefix; }

  private:
	void registerKeys();

	std::string name;
	std::string prefix;
};
} // namespace CK3

#endif // CK3_HOUSE_NAME_H
