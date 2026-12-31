#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {QUOTE(MAIN_ADDON),"A3A_core","A3A_maps"};
        author = ECSTRING(main,Extender_Author);
        authors[] = {};
        authorUrl = ECSTRING(main,Extender_AuthorUrl);
        VERSION_CONFIG;
    };
};

class A3A {
    class mapInfo {
        #include "Antistasi_nz_privatezagoria.nz_privatezagoria\mapInfo.hpp"
    };
    class NavGrid {
        nz_privatezagoria = QPATHTO_F(Antistasi_nz_privatezagoria.nz_privatezagoria\navGrid);
    };
};

class CfgMissions {
    class MPMissions {
        class Antistasi_nz_privatezagoria {
            briefingName = CSTRING(MapName_Text);
            directory = "z\a3ue_nzpz\addons\maps\Antistasi_nz_privatezagoria.nz_privatezagoria";
        };
    };
};
