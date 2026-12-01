#include <kumir2-libs/extensionsystem/pluginmanager.h>

#include "plugins/coregui/plugin.h"
#include "plugins/coursemanager/coursemanager_plugin.h"
#include "plugins/editor/editorplugin.h"
#include "plugins/kumiranalizer/kumiranalizerplugin.h"
#include "plugins/kumircodegenerator/kumircodegeneratorplugin.h"
#include "plugins/kumircoderun/runplugin.h"

#include "robotplugin.h"
#include "drawplugin.h"
#include "turtleplugin.h"
#include "painterplugin.h"
#include "vodoleyplugin.h"
#include "grasshopperplugin.h"
#include "_colorerplugin.h"

void kumir2RegisterStaticPlugins()
{
	ExtensionSystem::PluginManager *pm = ExtensionSystem::PluginManager::instance();
	pm->registerStaticPlugin(new CoreGUI::Plugin());
	pm->registerStaticPlugin(new CourseManager::Plugin());
	pm->registerStaticPlugin(new ::Editor::EditorPlugin());
	pm->registerStaticPlugin(new KumirAnalizer::KumirAnalizerPlugin());
	pm->registerStaticPlugin(new KumirCodeGenerator::KumirCodeGeneratorPlugin());
	pm->registerStaticPlugin(new KumirCodeRun::KumirRunPlugin());

	pm->registerStaticPlugin(new ActorRobot::RobotPlugin());
	pm->registerStaticPlugin(new ActorDraw::DrawPlugin());
	pm->registerStaticPlugin(new ActorTurtle::TurtlePlugin());
	pm->registerStaticPlugin(new ActorPainter::PainterPlugin());
	pm->registerStaticPlugin(new ActorVodoley::VodoleyPlugin());
	pm->registerStaticPlugin(new ActorGrasshopper::GrasshopperPlugin());
	pm->registerStaticPlugin(new Actor_Colorer::_ColorerPlugin());
}
