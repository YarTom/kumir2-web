project(kumir2-ide)
#cmake_minimum_required(VERSION 3.0)
#find_package(Kumir2 REQUIRED)

kumir2_add_launcher(
	NAME            kumir2-ide
	SPLASHSCREEN    "splashscreen-ide.png"
	WINDOW_ICON     "window-icon-ide.png"
	APP_ICON_NAME   "kumir2-ide"
	X_ICONS_DIR     "../../../app_icons/linux/hicolor"
	WIN_ICONS_DIR   "../../../app_icons/win32"
	X_NAME          "Kumir 2 Professional Edition"
	X_NAME_ru       "Кумир-Про 2"
	X_CATEGORIES    "Education,X-KDE-Edu-Misc"
	CONFIGURATION   "CourseManager,Editor,Actor*,KumirAnalizer\(preload=Files\),*CodeGenerator,KumirCodeRun,!CoreGUI"
)

if(EMSCRIPTEN)
	kumir2_use_qt(Core Gui Xml Svg)
	target_sources(kumir2-ide PRIVATE wasm_static_plugins.cpp)
	target_include_directories(kumir2-ide PRIVATE
		"${CMAKE_BINARY_DIR}/src/actors/robot"
		"${CMAKE_BINARY_DIR}/src/actors/draw"
		"${CMAKE_BINARY_DIR}/src/actors/turtle"
		"${CMAKE_BINARY_DIR}/src/actors/painter"
		"${CMAKE_BINARY_DIR}/src/actors/vodoley"
		"${CMAKE_BINARY_DIR}/src/actors/grasshopper"
		"${CMAKE_BINARY_DIR}/src/actors/_colorer"
	)
	target_compile_definitions(kumir2-ide PRIVATE KUMIR2_STATIC_PLUGINS)
	target_link_libraries(kumir2-ide
		CoreGUI CourseManager Editor KumirAnalizer KumirCodeGenerator KumirCodeRun
		ActorRobot ActorDraw ActorTurtle ActorPainter ActorVodoley ActorGrasshopper Actor_Colorer
		DataFormats DocBookViewer ErrorMessages Widgets VM KStdlib ExtensionSystem
		${QT_LIBRARIES}
	)
	set_property(TARGET kumir2-ide APPEND_STRING PROPERTY LINK_FLAGS " -s ALLOW_TABLE_GROWTH=1 --preload-file ${CMAKE_BINARY_DIR}/share/kumir2@/share/kumir2")
endif()

