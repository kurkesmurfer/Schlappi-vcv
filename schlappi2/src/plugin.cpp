#include "plugin.hpp"

Plugin* pluginInstance;
extern Model* modelBtfldTest;

void init(Plugin* p) {
	pluginInstance = p;
	p->addModel(modelBtfld);
	p->addModel(modelBTMX);
	p->addModel(modelNibbler);
	p->addModel(modelBtfldTest);
}
