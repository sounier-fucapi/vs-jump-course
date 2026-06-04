#pragma once

#include <fstream>
#include "../Graphics/GraphicsFunctions.hpp"
#include "../Graphics/Var/GraphicsValues.hpp"

namespace IO {
	class FileManager {
	public:
		// Read saved squares from disk
		static void readSavedSquares();

		// Save squares to disk
		static void saveSquares();

		// Read detection tolerance value
		static void readTolerance();
	};

	class UserInput {
	public:
		// Display usage instructions
		static void DisplayInstructions();

		// Ask user to enable jump detection
		static bool activateJumpDetection();

		// Handle custom window interactions (jump line)
		static void CustomElementsOnWindow();

		// Handle custom interactions for selected square
		static void CustomElementsOnWindow(unsigned selectedSquare, IO::FileManager& fileManager);

		// Mouse event handler
		static void onMouse(int event, int x, int y, int flags, void* userdata);
	};
}