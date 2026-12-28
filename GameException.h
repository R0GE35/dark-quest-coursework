#pragma once
#include <string>
#include <stdexcept>


class GameException : public std::runtime_error {
private:
	std::string m_errorPoint;
public:
	const std::string& getErrorPoint() const { return m_errorPoint; }

	GameException(const std::string& msg, std::string errorPoint)
		: std::runtime_error(msg), m_errorPoint(errorPoint) {}

	virtual ~GameException() {}
};