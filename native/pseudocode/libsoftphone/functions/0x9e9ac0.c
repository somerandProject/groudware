// rea decompile_all
// name: FUN_009e9ac0
// address: 0x9e9ac0
// body: available
// range: 0x9e9ac0-0x9f1e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e9ac0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  long *plVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  char cVar8;
  bool bVar9;
  byte bVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  char *pcVar22;
  undefined4 *puVar23;
  long *plVar24;
  undefined8 *puVar25;
  short *psVar26;
  int *piVar27;
  uint uVar28;
  int *piVar29;
  short *psVar30;
  void *pvVar31;
  void *pvVar32;
  long *plVar33;
  long lVar34;
  char *local_890;
  undefined4 local_888;
  char *local_880;
  undefined4 local_878;
  char *local_870;
  undefined4 local_868;
  char *local_860;
  undefined4 local_858;
  char *local_850;
  undefined4 local_848;
  char *local_840;
  undefined4 local_838;
  char *local_830;
  undefined4 local_828;
  char *local_820;
  undefined4 local_818;
  long local_810;
  int local_808;
  char *local_800;
  undefined4 local_7f8;
  char *local_7f0;
  undefined4 local_7e8;
  char *local_7e0;
  undefined4 local_7d8;
  char *local_7d0;
  undefined4 local_7c8;
  char *local_7c0;
  undefined4 local_7b8;
  char *local_7b0;
  undefined4 local_7a8;
  char *local_7a0;
  undefined4 local_798;
  char *local_790;
  undefined4 local_788;
  char *local_780;
  undefined4 local_778;
  char *local_770;
  undefined4 local_768;
  char *local_760;
  undefined4 local_758;
  char *local_750;
  undefined4 local_748;
  char *local_740;
  undefined4 local_738;
  char *local_730;
  undefined4 local_728;
  char *local_720;
  undefined4 local_718;
  char *local_710;
  undefined4 local_708;
  char *local_700;
  undefined4 local_6f8;
  char *local_6f0;
  undefined4 local_6e8;
  char *local_6e0;
  undefined4 local_6d8;
  char *local_6d0;
  undefined4 local_6c8;
  char *local_6c0;
  undefined4 local_6b8;
  char *local_6b0;
  undefined4 local_6a8;
  char *local_6a0;
  undefined4 local_698;
  undefined *local_690;
  undefined4 local_688;
  undefined4 *local_680;
  undefined4 local_678;
  char *local_670;
  undefined4 local_668;
  char *local_660;
  undefined4 local_658;
  char *local_650;
  undefined4 local_648;
  char *local_640;
  undefined4 local_638;
  char *local_630;
  undefined4 local_628;
  char *local_620;
  undefined4 local_618;
  char *local_610;
  undefined4 local_608;
  char *local_600;
  undefined4 local_5f8;
  char *local_5f0;
  undefined4 local_5e8;
  char *local_5e0;
  undefined4 local_5d8;
  char *local_5d0;
  undefined4 local_5c8;
  char *local_5c0;
  undefined4 local_5b8;
  char *local_5b0;
  undefined4 local_5a8;
  char *local_5a0;
  undefined4 local_598;
  char *local_590;
  undefined4 local_588;
  undefined4 *local_580;
  undefined4 local_578;
  undefined4 *local_570;
  undefined4 local_568;
  char *local_560;
  undefined4 local_558;
  char *local_550;
  undefined4 local_548;
  char *local_540;
  undefined4 local_538;
  char *local_530;
  undefined4 local_528;
  char *local_520;
  undefined4 local_518;
  char *local_510;
  undefined4 local_508;
  char *local_500;
  undefined4 local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  undefined *local_4d0;
  undefined4 local_4c8;
  char *local_4c0;
  undefined4 local_4b8;
  char *local_4b0;
  undefined4 local_4a8;
  char *local_4a0;
  undefined4 local_498;
  char *local_490;
  undefined4 local_488;
  char *local_480;
  undefined4 local_478;
  char *local_470;
  undefined4 local_468;
  char *local_460;
  undefined4 local_458;
  char *local_450;
  undefined4 local_448;
  char *local_440;
  undefined4 local_438;
  undefined *local_430;
  undefined4 local_428;
  char *local_420;
  undefined4 local_418;
  char *local_410;
  undefined4 local_408;
  char *local_400;
  undefined4 local_3f8;
  char *local_3f0;
  undefined4 local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  char *local_3c0;
  undefined4 local_3b8;
  char *local_3b0;
  undefined4 local_3a8;
  char *local_3a0;
  undefined4 local_398;
  char *local_390;
  undefined4 local_388;
  char *local_380;
  undefined4 local_378;
  char *local_370;
  undefined4 local_368;
  undefined4 *local_360;
  undefined4 local_358;
  undefined4 *local_350;
  undefined4 local_348;
  undefined4 *local_340;
  undefined4 local_338;
  undefined4 *local_330;
  undefined4 local_328;
  char *local_320;
  undefined4 local_318;
  char *local_310;
  undefined4 local_308;
  char *local_300;
  undefined4 local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char *local_2b0;
  undefined8 uStack_2a8;
  undefined1 *local_2a0;
  int iStack_298;
  undefined1 uStack_294;
  undefined1 uStack_293;
  undefined2 uStack_292;
  undefined6 uStack_290;
  undefined2 uStack_28a;
  undefined4 local_288;
  undefined1 local_284 [4];
  undefined1 *local_280;
  undefined4 local_278;
  undefined1 local_274 [4];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined5 local_240;
  undefined3 uStack_23b;
  undefined5 uStack_238;
  char *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  char *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 uStack_78;
  
  FUN_0122c3d4();
                    /* try { // try from 009e9af0 to 009e9afb has its CatchHandler @ 009f225c */
  uVar11 = FUN_008f9d90(param_1);
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x38) = (undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x58) = (undefined1 *)(param_1 + 100);
  *(undefined8 *)(param_1 + 0x48) = (undefined1 *)(param_1 + 0x54);
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x68) = (undefined1 *)(param_1 + 0x74);
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar11;
  *(undefined8 *)(param_1 + 0x78) = (undefined1 *)(param_1 + 0x84);
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x88) = (undefined1 *)(param_1 + 0x94);
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0x98) = (undefined1 *)(param_1 + 0xa4);
  *(long *)(param_1 + 0xa8) = param_1 + 0xb4;
  *(long *)(param_1 + 0xe0) = param_1 + 0xec;
  *(long *)(param_1 + 0x108) = param_1 + 0x114;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 **)(param_1 + 0x138) = (undefined1 *)(param_1 + 0x144);
  *(undefined1 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x2fc) = 0;
  *(undefined1 **)(param_1 + 0x118) = (undefined1 *)(param_1 + 0x124);
  *(undefined1 **)(param_1 + 0x128) = (undefined1 *)(param_1 + 0x134);
  *(long *)(param_1 + 0x160) = param_1 + 0x16c;
  *(undefined1 **)(param_1 + 0x2f0) = (undefined1 *)(param_1 + 0x2fc);
  *(undefined1 *)(param_1 + 0x154) = 0;
  *(undefined1 *)(param_1 + 0x1ac) = 0;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  *(undefined1 *)(param_1 + 0x33c) = 0;
  *(long *)(param_1 + 0xd0) = param_1 + 0xdc;
  *(undefined1 **)(param_1 + 0x148) = (undefined1 *)(param_1 + 0x154);
  *(undefined1 *)(param_1 + 0x35c) = 0;
  *(undefined1 **)(param_1 + 0x1a0) = (undefined1 *)(param_1 + 0x1ac);
  *(undefined1 **)(param_1 + 0x230) = (undefined1 *)(param_1 + 0x23c);
  *(undefined1 **)(param_1 + 0x330) = (undefined1 *)(param_1 + 0x33c);
  *(undefined1 **)(param_1 + 0x350) = (undefined1 *)(param_1 + 0x35c);
  *(undefined1 *)(param_1 + 0x2ac) = 0;
  *(long *)(param_1 + 0x188) = param_1 + 0x194;
  *(undefined1 *)(param_1 + 0x34c) = 0;
  *(undefined1 *)(param_1 + 0x36c) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 100;
  *(undefined1 **)(param_1 + 0x2a0) = (undefined1 *)(param_1 + 0x2ac);
  *(undefined1 *)(param_1 + 0x3f4) = 0;
  puVar25 = (undefined8 *)(param_1 + 0x1e8);
  *(undefined1 **)(param_1 + 0x340) = (undefined1 *)(param_1 + 0x34c);
  *(undefined1 **)(param_1 + 0x360) = (undefined1 *)(param_1 + 0x36c);
  *(undefined1 *)(param_1 + 0x454) = 0;
  *(undefined1 **)(param_1 + 1000) = (undefined1 *)(param_1 + 0x3f4);
  *(undefined1 **)(param_1 + 0x448) = (undefined1 *)(param_1 + 0x454);
  *(undefined1 *)(param_1 + 0x1d4) = 0;
  *(undefined1 *)(param_1 + 0x37c) = 0;
  *(undefined1 *)(param_1 + 0x38c) = 0;
  *(undefined1 *)(param_1 + 500) = 0;
  *(undefined1 *)(param_1 + 0x20c) = 0;
  *(undefined1 *)(param_1 + 0x22c) = 0;
  *(undefined1 **)(param_1 + 0x1c8) = (undefined1 *)(param_1 + 0x1d4);
  *(undefined1 *)(param_1 + 0x43c) = 0;
  *(undefined1 **)(param_1 + 0x370) = (undefined1 *)(param_1 + 0x37c);
  *(undefined1 **)(param_1 + 0x380) = (undefined1 *)(param_1 + 0x38c);
  *(undefined1 **)(param_1 + 0x1e8) = (undefined1 *)(param_1 + 500);
  *(undefined1 **)(param_1 + 0x200) = (undefined1 *)(param_1 + 0x20c);
  *(undefined1 **)(param_1 + 0x220) = (undefined1 *)(param_1 + 0x22c);
  *(undefined1 **)(param_1 + 0x430) = (undefined1 *)(param_1 + 0x43c);
  *(undefined1 *)(param_1 + 0x4e4) = 0;
  *(undefined1 **)(param_1 + 0x4d8) = (undefined1 *)(param_1 + 0x4e4);
  *(undefined8 *)(param_1 + 0x478) = 0;
  *(undefined1 *)(param_1 + 0x47c) = 0;
  *(undefined1 *)(param_1 + 0x39c) = 0;
  *(undefined1 *)(param_1 + 0x3dc) = 0;
  *(undefined1 **)(param_1 + 0x470) = (undefined1 *)(param_1 + 0x47c);
  *(undefined1 *)(param_1 + 0x4f4) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined1 *)(param_1 + 0x46c) = 0;
  *(undefined1 **)(param_1 + 0x390) = (undefined1 *)(param_1 + 0x39c);
  *(undefined1 **)(param_1 + 0x3d0) = (undefined1 *)(param_1 + 0x3dc);
  *(undefined1 **)(param_1 + 0x4e8) = (undefined1 *)(param_1 + 0x4f4);
  *(undefined1 *)(param_1 + 0x51c) = 0;
  *(undefined1 **)(param_1 + 0x460) = (undefined1 *)(param_1 + 0x46c);
  *(undefined1 **)(param_1 + 0x510) = (undefined1 *)(param_1 + 0x51c);
  *(undefined1 *)(param_1 + 0x494) = 0;
  *(undefined1 *)(param_1 + 0x52c) = 0;
  *(undefined1 **)(param_1 + 0x488) = (undefined1 *)(param_1 + 0x494);
  *(undefined1 *)(param_1 + 0x504) = 0;
  *(undefined1 **)(param_1 + 0x520) = (undefined1 *)(param_1 + 0x52c);
  *(undefined2 *)(param_1 + 0x568) = 0x100;
  *(undefined1 **)(param_1 + 0x4f8) = (undefined1 *)(param_1 + 0x504);
  *(undefined4 *)(param_1 + 0x56c) = 10;
  *(long *)(param_1 + 0x598) = param_1 + 0x5a4;
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  *(undefined1 *)(param_1 + 0x53c) = 0;
  *(undefined1 **)(param_1 + 0x1b0) = (undefined1 *)(param_1 + 0x1bc);
  *(undefined1 **)(param_1 + 0x530) = (undefined1 *)(param_1 + 0x53c);
  *(long *)(param_1 + 0x5a8) = param_1 + 0x5b4;
  *(long *)(param_1 + 0x5c8) = param_1 + 0x5d4;
  *(undefined2 *)(param_1 + 0x1e3) = 0;
  *(long *)(param_1 + 0x588) = param_1 + 0x594;
  *(long *)(param_1 + 0x5d8) = param_1 + 0x5e4;
  *(long *)(param_1 + 0x5f8) = param_1 + 0x604;
  *(long *)(param_1 + 0x5b8) = param_1 + 0x5c4;
  *(long *)(param_1 + 0x608) = param_1 + 0x614;
  *(undefined8 *)(param_1 + 0x61d) = 0;
  *(undefined1 *)(param_1 + 0x24c) = 0;
  *(undefined1 *)(param_1 + 0x25c) = 0;
  *(undefined1 *)(param_1 + 0x274) = 0;
  *(undefined1 *)(param_1 + 0x3ac) = 0;
  *(undefined1 *)(param_1 + 0x3bc) = 0;
  *(long *)(param_1 + 0x5e8) = param_1 + 0x5f4;
  *(undefined1 *)(param_1 + 0x2cc) = 0;
  *(undefined1 **)(param_1 + 0x240) = (undefined1 *)(param_1 + 0x24c);
  *(undefined1 **)(param_1 + 0x250) = (undefined1 *)(param_1 + 0x25c);
  *(undefined1 **)(param_1 + 0x268) = (undefined1 *)(param_1 + 0x274);
  *(undefined1 **)(param_1 + 0x3a0) = (undefined1 *)(param_1 + 0x3ac);
  *(undefined1 **)(param_1 + 0x3b0) = (undefined1 *)(param_1 + 0x3bc);
  *(long *)(param_1 + 0x628) = param_1 + 0x634;
  *(long *)(param_1 + 0x648) = param_1 + 0x654;
  *(undefined1 **)(param_1 + 0x2c0) = (undefined1 *)(param_1 + 0x2cc);
  *(undefined1 *)(param_1 + 0x284) = 0;
  *(undefined1 *)(param_1 + 0x29c) = 0;
  *(undefined1 *)(param_1 + 700) = 0;
  *(undefined1 *)(param_1 + 0x2dc) = 0;
  *(undefined1 *)(param_1 + 0x2ec) = 0;
  *(undefined1 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x324) = 0;
  *(undefined1 **)(param_1 + 0x278) = (undefined1 *)(param_1 + 0x284);
  *(undefined1 **)(param_1 + 0x290) = (undefined1 *)(param_1 + 0x29c);
  *(undefined1 *)(param_1 + 0x3cc) = 0;
  *(undefined1 **)(param_1 + 0x2b0) = (undefined1 *)(param_1 + 700);
  lVar19 = param_1 + 0x758;
  *(undefined1 **)(param_1 + 0x2d0) = (undefined1 *)(param_1 + 0x2dc);
  *(undefined1 **)(param_1 + 0x2e0) = (undefined1 *)(param_1 + 0x2ec);
  *(undefined1 *)(param_1 + 0x404) = 0;
  *(undefined1 *)(param_1 + 0x414) = 0;
  *(undefined1 **)(param_1 + 0x308) = (undefined1 *)(param_1 + 0x314);
  *(undefined1 **)(param_1 + 0x318) = (undefined1 *)(param_1 + 0x324);
  *(undefined1 *)(param_1 + 0x42c) = 0;
  *(undefined1 **)(param_1 + 0x3c0) = (undefined1 *)(param_1 + 0x3cc);
  *(undefined1 **)(param_1 + 0x3f8) = (undefined1 *)(param_1 + 0x404);
  *(undefined1 **)(param_1 + 0x408) = (undefined1 *)(param_1 + 0x414);
  *(undefined1 *)(param_1 + 0x4a4) = 0;
  *(undefined1 *)(param_1 + 0x4b4) = 0;
  *(undefined1 *)(param_1 + 0x4d4) = 0;
  *(undefined1 **)(param_1 + 0x420) = (undefined1 *)(param_1 + 0x42c);
  *(undefined1 **)(param_1 + 0x498) = (undefined1 *)(param_1 + 0x4a4);
  *(undefined1 **)(param_1 + 0x4a8) = (undefined1 *)(param_1 + 0x4b4);
  lVar20 = param_1 + 0x818;
  *(undefined1 **)(param_1 + 0x4c8) = (undefined1 *)(param_1 + 0x4d4);
  *(long *)(param_1 + 0x638) = param_1 + 0x644;
  *(undefined8 *)(param_1 + 0x69d) = 0;
  *(undefined1 *)(param_1 + 0x684) = 0;
  *(long *)(param_1 + 0x658) = param_1 + 0x664;
  *(undefined1 *)(param_1 + 0x694) = 0;
  *(undefined1 **)(param_1 + 0x678) = (undefined1 *)(param_1 + 0x684);
  *(long *)(param_1 + 0x668) = param_1 + 0x674;
  *(undefined1 *)(param_1 + 0x7d4) = 0;
  *(long *)(param_1 + 0x710) = param_1 + 0x71c;
  *(long *)(param_1 + 0x6b0) = param_1 + 0x6bc;
  *(undefined1 *)(param_1 + 0x764) = 0;
  *(undefined1 **)(param_1 + 0x758) = (undefined1 *)(param_1 + 0x764);
  *(undefined1 **)(param_1 + 0x7c8) = (undefined1 *)(param_1 + 0x7d4);
  *(undefined1 **)(param_1 + 0x688) = (undefined1 *)(param_1 + 0x694);
  *(long *)(param_1 + 0x770) = param_1 + 0x77c;
  *(undefined8 *)(param_1 + 0x72c) = 0;
  *(undefined8 *)(param_1 + 0x724) = 0;
  *(undefined1 *)(param_1 + 0x824) = 0;
  *(undefined1 **)(param_1 + 0x818) = (undefined1 *)(param_1 + 0x824);
  *(undefined1 *)(param_1 + 0x864) = 0;
  *(undefined1 **)(param_1 + 0x858) = (undefined1 *)(param_1 + 0x864);
  *(undefined4 *)(param_1 + 0x840) = 0x1e;
  *(long *)(param_1 + 0x738) = param_1 + 0x744;
  *(long *)(param_1 + 0x748) = param_1 + 0x754;
  *(long *)(param_1 + 0x870) = param_1 + 0x87c;
  *(long *)(param_1 + 0x890) = param_1 + 0x89c;
  *(undefined1 *)(param_1 + 0x7fc) = 0;
  *(long *)(param_1 + 0x8a0) = param_1 + 0x8ac;
  *(undefined1 **)(param_1 + 0x7f0) = (undefined1 *)(param_1 + 0x7fc);
  *(long *)(param_1 + 0x8c0) = param_1 + 0x8cc;
  *(long *)(param_1 + 0x8d0) = param_1 + 0x8dc;
  *(undefined1 *)(param_1 + 0x92c) = 0;
  *(undefined8 *)(param_1 + 0x8f5) = 0;
  *(long *)(param_1 + 0x908) = param_1 + 0x914;
  *(undefined1 **)(param_1 + 0x920) = (undefined1 *)(param_1 + 0x92c);
  *(long *)(param_1 + 0x790) = param_1 + 0x79c;
  *(undefined1 *)(param_1 + 0x9b4) = 0;
  *(undefined1 *)(param_1 + 0xa1c) = 0;
  *(undefined1 **)(param_1 + 0x9a8) = (undefined1 *)(param_1 + 0x9b4);
  *(undefined1 **)(param_1 + 0xa10) = (undefined1 *)(param_1 + 0xa1c);
  *(long *)(param_1 + 0x7b0) = param_1 + 0x7bc;
  *(undefined1 *)(param_1 + 0xa54) = 0;
  *(undefined1 *)(param_1 + 0x854) = 0;
  *(undefined1 **)(param_1 + 0xa48) = (undefined1 *)(param_1 + 0xa54);
  *(undefined1 **)(param_1 + 0x848) = (undefined1 *)(param_1 + 0x854);
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0x21c) = 1;
  *(undefined1 *)(param_1 + 0x328) = 1;
  *(undefined1 *)(param_1 + 0x418) = 1;
  *(undefined2 *)(param_1 + 0x844) = 1;
  *(undefined1 *)(param_1 + 0x918) = 1;
  *(undefined1 *)(param_1 + 0x97c) = 1;
  *(undefined1 *)(param_1 + 0x9f4) = 1;
  *(undefined1 *)(param_1 + 0xa68) = 1;
  *(long *)(param_1 + 0x880) = param_1 + 0x88c;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined2 *)(param_1 + 0x104) = 0;
  *(long *)(param_1 + 0x8b0) = param_1 + 0x8bc;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(long *)(param_1 + 0x8e0) = param_1 + 0x8ec;
  *(undefined4 *)(param_1 + 0x968) = 16000;
  *(undefined8 *)(param_1 + 0x4b8) = 0x1000000010101;
  *(undefined4 *)(param_1 + 0x9e0) = 16000;
  *(undefined1 *)(param_1 + 0x9a4) = 0;
  *(undefined1 **)(param_1 + 0x998) = (undefined1 *)(param_1 + 0x9a4);
  *(undefined8 *)(param_1 + 0x558) = 0;
  *(undefined8 *)(param_1 + 0x550) = 0;
  puVar1 = (undefined8 *)(param_1 + 0x574);
  *(undefined4 *)(param_1 + 0x988) = 2;
  *(undefined4 *)(param_1 + 0xa00) = 2;
  *(undefined1 *)(param_1 + 0xa44) = 0;
  *(undefined1 **)(param_1 + 0xa38) = (undefined1 *)(param_1 + 0xa44);
  *(undefined8 *)(param_1 + 0x57c) = 0;
  *puVar1 = 0;
  *(undefined1 *)(param_1 + 0x584) = 0;
  *(undefined1 *)(param_1 + 0xa64) = 0;
  *(undefined1 **)(param_1 + 0xa58) = (undefined1 *)(param_1 + 0xa64);
  puVar2 = (undefined8 *)(param_1 + 0x830);
  *(undefined1 *)(param_1 + 0x80c) = 0;
  *(undefined1 **)(param_1 + 0x800) = (undefined1 *)(param_1 + 0x80c);
  *(undefined8 *)(param_1 + 0x838) = 0;
  *puVar2 = 0;
  *(undefined1 *)(param_1 + 0x93c) = 0;
  *(undefined8 *)(param_1 + 0x6d0) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6d8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x700) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  *(undefined1 **)(param_1 + 0x930) = (undefined1 *)(param_1 + 0x93c);
  *(undefined1 *)(param_1 + 0x7ec) = 0;
  *(undefined1 **)(param_1 + 0x7e0) = (undefined1 *)(param_1 + 0x7ec);
  *(undefined1 *)(param_1 + 0xa2c) = 0;
  *(undefined1 **)(param_1 + 0xa20) = (undefined1 *)(param_1 + 0xa2c);
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined1 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined2 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined2 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined1 *)(param_1 + 0x1e5) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined1 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined2 *)(param_1 + 0x288) = 0;
  *(undefined1 *)(param_1 + 0x28a) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined1 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined1 *)(param_1 + 0x440) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  *(undefined2 *)(param_1 + 0x458) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x518) = 0;
  *(undefined4 *)(param_1 + 0x528) = 0;
  *(undefined4 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(param_1 + 0x564) = 0;
  *(undefined1 *)(param_1 + 0x570) = 0;
  *(undefined4 *)(param_1 + 0x590) = 0;
  *(undefined1 *)(param_1 + 0x594) = 0;
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  *(undefined1 *)(param_1 + 0x5a4) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  *(undefined1 *)(param_1 + 0x5b4) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined1 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  *(undefined1 *)(param_1 + 0x5d4) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined1 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x600) = 0;
  *(undefined1 *)(param_1 + 0x604) = 0;
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined1 *)(param_1 + 0x614) = 0;
  *(undefined8 *)(param_1 + 0x618) = 0;
  *(undefined4 *)(param_1 + 0x630) = 0;
  *(undefined1 *)(param_1 + 0x634) = 0;
  *(undefined4 *)(param_1 + 0x640) = 0;
  *(undefined1 *)(param_1 + 0x644) = 0;
  *(undefined4 *)(param_1 + 0x650) = 0;
  *(undefined1 *)(param_1 + 0x654) = 0;
  *(undefined4 *)(param_1 + 0x660) = 0;
  *(undefined1 *)(param_1 + 0x664) = 0;
  *(undefined4 *)(param_1 + 0x670) = 0;
  *(undefined1 *)(param_1 + 0x674) = 0;
  *(undefined4 *)(param_1 + 0x680) = 0;
  *(undefined4 *)(param_1 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x698) = 0;
  *(undefined2 *)(param_1 + 0x6a8) = 0;
  *(undefined4 *)(param_1 + 0x6b8) = 0;
  *(undefined1 *)(param_1 + 0x6bc) = 0;
  *(undefined1 *)(param_1 + 0x6c0) = 0;
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(undefined1 *)(param_1 + 0x708) = 0;
  *(undefined4 *)(param_1 + 0x720) = 0;
  *(undefined2 *)(param_1 + 0x734) = 0;
  *(undefined8 *)(param_1 + 0x740) = 0;
  *(undefined4 *)(param_1 + 0x750) = 0;
  *(undefined1 *)(param_1 + 0x754) = 0;
  *(undefined4 *)(param_1 + 0x760) = 0;
  *(undefined4 *)(param_1 + 0x768) = 0;
  *(undefined4 *)(param_1 + 0x778) = 0;
  *(undefined1 *)(param_1 + 0x77c) = 0;
  *(undefined4 *)(param_1 + 0x788) = 0;
  *(undefined4 *)(param_1 + 0x798) = 0;
  *(undefined1 *)(param_1 + 0x79c) = 0;
  *(undefined4 *)(param_1 + 0x7a8) = 0;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  *(undefined1 *)(param_1 + 0x7bc) = 0;
  *(undefined4 *)(param_1 + 2000) = 0;
  *(undefined4 *)(param_1 + 0x7d8) = 0;
  *(undefined4 *)(param_1 + 0x7e8) = 0;
  *(undefined4 *)(param_1 + 0x7f8) = 0;
  *(undefined4 *)(param_1 + 0x808) = 0;
  *(undefined4 *)(param_1 + 0x820) = 0;
  *(undefined4 *)(param_1 + 0x850) = 0;
  *(undefined4 *)(param_1 + 0x860) = 0;
  *(undefined1 *)(param_1 + 0x868) = 0;
  *(undefined4 *)(param_1 + 0x878) = 0;
  *(undefined1 *)(param_1 + 0x87c) = 0;
  *(undefined4 *)(param_1 + 0x888) = 0;
  *(undefined1 *)(param_1 + 0x88c) = 0;
  *(undefined4 *)(param_1 + 0x898) = 0;
  *(undefined1 *)(param_1 + 0x89c) = 0;
  *(undefined4 *)(param_1 + 0x8a8) = 0;
  *(undefined1 *)(param_1 + 0x8ac) = 0;
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  *(undefined1 *)(param_1 + 0x8bc) = 0;
  *(undefined4 *)(param_1 + 0x8c8) = 0;
  *(undefined1 *)(param_1 + 0x8cc) = 0;
  *(undefined4 *)(param_1 + 0x8d8) = 0;
  *(undefined1 *)(param_1 + 0x8dc) = 0;
  *(undefined4 *)(param_1 + 0x8e8) = 0;
  *(undefined1 *)(param_1 + 0x8ec) = 0;
  *(undefined8 *)(param_1 + 0x8f0) = 0;
  *(undefined2 *)(param_1 + 0x900) = 0;
  *(undefined4 *)(param_1 + 0x910) = 0;
  *(undefined1 *)(param_1 + 0x914) = 0;
  *(undefined4 *)(param_1 + 0x928) = 0;
  *(undefined4 *)(param_1 + 0x938) = 0;
  *(undefined8 *)(param_1 + 0x96c) = 0;
  *(undefined8 *)(param_1 + 0x974) = 0;
  *(undefined8 *)(param_1 + 0x980) = 0;
  *(undefined4 *)(param_1 + 0x9a0) = 0;
  *(undefined4 *)(param_1 + 0x9b0) = 0;
  *(undefined8 *)(param_1 + 0x9e4) = 0;
  *(undefined8 *)(param_1 + 0x9ec) = 0;
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  *(undefined4 *)(param_1 + 0xa18) = 0;
  *(undefined4 *)(param_1 + 0xa28) = 0;
  *(undefined1 *)(param_1 + 0xa30) = 0;
  *(undefined4 *)(param_1 + 0xa40) = 0;
  *(undefined4 *)(param_1 + 0xa50) = 0;
  *(undefined4 *)(param_1 + 0xa60) = 0;
  *(undefined8 *)(param_1 + 0xa6c) = 0x3a9800000000;
  *(undefined1 *)(param_1 + 0xa74) = 0;
                    /* try { // try from 009ea580 to 009ea58f has its CatchHandler @ 009f2254 */
  FUN_009fe0c0(param_1 + 0xa78,param_3,param_4);
                    /* try { // try from 009ea598 to 009ea5a7 has its CatchHandler @ 009f224c */
  FUN_009f2b10();
  pbVar3 = (byte *)(param_1 + 0x1049);
  *(undefined1 *)(param_1 + 0xff4) = 0;
  *(undefined1 **)(param_1 + 0xfe8) = (undefined1 *)(param_1 + 0xff4);
  pbVar4 = (byte *)(param_1 + 0x102b);
  *(undefined1 *)(param_1 + 0xfe4) = 0;
  *(undefined1 **)(param_1 + 0xfd8) = (undefined1 *)(param_1 + 0xfe4);
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  *(undefined1 *)(param_1 + 0x1004) = 0;
  *(undefined1 *)(param_1 + 0x1014) = 0;
  *(undefined2 *)(param_1 + 0x104d) = 1;
  *(undefined1 *)(param_1 + 0x1018) = 0;
  *(undefined2 *)(param_1 + 0x1020) = 0;
  *(long *)(param_1 + 0x1050) = param_1 + 0x105c;
  *(undefined2 *)(param_1 + 0x1028) = 1;
  *(undefined1 *)(param_1 + 0x102a) = 1;
  *(long *)(param_1 + 0x1078) = param_1 + 0x1084;
  *(undefined1 *)(param_1 + 0x103c) = 0;
  *(undefined1 *)(param_1 + 0x1040) = 1;
  *(long *)(param_1 + 0x10a0) = param_1 + 0x10ac;
  *(undefined1 *)(param_1 + 0x1048) = 1;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  *(undefined1 *)(param_1 + 0x104f) = 1;
  *(undefined1 *)(param_1 + 0x10b8) = 1;
  *(long *)(param_1 + 0xff8) = param_1 + 0x1004;
  *(long *)(param_1 + 0x10d0) = param_1 + 0x10dc;
  *(undefined8 *)(param_1 + 0x106c) = 0;
  *(undefined8 *)(param_1 + 0x1064) = 0;
  *(long *)(param_1 + 0x10e0) = param_1 + 0x10ec;
  *(undefined2 *)(param_1 + 0x1074) = 0;
  *(long *)(param_1 + 0x10f0) = param_1 + 0x10fc;
  *(long *)(param_1 + 0x1008) = param_1 + 0x1014;
  *(long *)(param_1 + 0x1100) = param_1 + 0x110c;
  *(long *)(param_1 + 0x1090) = param_1 + 0x109c;
  *(long *)(param_1 + 0x1110) = param_1 + 0x111c;
  *(long *)(param_1 + 0x1030) = param_1 + 0x103c;
  *(long *)(param_1 + 0x1128) = param_1 + 0x1134;
  *(undefined8 *)(param_1 + 0x10c0) = 0xf;
  *(undefined4 *)(param_1 + 0xfe0) = 0;
  *(long *)(param_1 + 0x1138) = param_1 + 0x1144;
  *(undefined4 *)(param_1 + 0xff0) = 0;
  *(undefined4 *)(param_1 + 0x1000) = 0;
  *(undefined4 *)(param_1 + 0x1010) = 0;
  *(undefined4 *)(param_1 + 0x1024) = 0;
  *(undefined4 *)(param_1 + 0x1038) = 0;
  *(undefined4 *)(param_1 + 0x1044) = 2;
  *(undefined8 *)(param_1 + 0x1058) = 0;
  *(undefined4 *)(param_1 + 0x1060) = 0;
  *(undefined8 *)(param_1 + 0x1080) = 0;
  *(undefined4 *)(param_1 + 0x1088) = 0;
  *(undefined4 *)(param_1 + 0x1098) = 0;
  *(undefined1 *)(param_1 + 0x109c) = 0;
  *(undefined4 *)(param_1 + 0x10a8) = 0;
  *(undefined1 *)(param_1 + 0x10ac) = 0;
  *(undefined4 *)(param_1 + 0x10b0) = 0;
  *(undefined1 *)(param_1 + 0x10b4) = 0;
  *(undefined2 *)(param_1 + 0x10c8) = 0x101;
  *(undefined4 *)(param_1 + 0x10d8) = 0;
  *(undefined1 *)(param_1 + 0x10dc) = 0;
  *(undefined4 *)(param_1 + 0x10e8) = 0;
  *(undefined1 *)(param_1 + 0x10ec) = 0;
  *(undefined4 *)(param_1 + 0x10f8) = 0;
  *(undefined1 *)(param_1 + 0x10fc) = 0;
  *(undefined4 *)(param_1 + 0x1108) = 0;
  *(undefined1 *)(param_1 + 0x110c) = 0;
  *(undefined4 *)(param_1 + 0x1118) = 0;
  *(undefined1 *)(param_1 + 0x111c) = 0;
  *(undefined4 *)(param_1 + 0x1120) = 4;
  *(undefined4 *)(param_1 + 0x1130) = 0;
  *(undefined1 *)(param_1 + 0x1134) = 0;
  *(undefined4 *)(param_1 + 0x1140) = 0;
  *(undefined1 *)(param_1 + 0x1144) = 0;
  *(undefined4 *)(param_1 + 0x1148) = 0;
  local_a0 = &DAT_00286a4e;
  local_98 = 2;
                    /* try { // try from 009ea7b8 to 009ea7eb has its CatchHandler @ 009f22c0 */
  lVar16 = FUN_008f6710(param_1 + 0x20,&local_a0);
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x58),&local_2b0);
  plVar5 = (long *)(param_1 + 0x10);
  local_2b0 = "title";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,5);
                    /* try { // try from 009ea804 to 009ea84b has its CatchHandler @ 009f26a4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x48),&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,8);
  local_2b0 = "username";
                    /* try { // try from 009ea860 to 009ea8a7 has its CatchHandler @ 009f269c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x88),&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,8);
  local_2b0 = "password";
                    /* try { // try from 009ea8bc to 009ea903 has its CatchHandler @ 009f2694 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x98),&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "pagingAudioRoute";
                    /* try { // try from 009ea918 to 009ea95b has its CatchHandler @ 009f268c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_b0 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_b0 = puVar23;
  }
  local_a8 = puVar23[-1];
  uVar11 = FUN_00b67e34(&local_b0);
  *(undefined4 *)(param_1 + 0x544) = uVar11;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
  local_2b0 = "clientCertificate";
                    /* try { // try from 009ea974 to 009ea9bb has its CatchHandler @ 009f2684 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x38),&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,3);
  local_2b0 = "icm";
                    /* try { // try from 009ea9d0 to 009eaa13 has its CatchHandler @ 009f267c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_c0 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_c0 = puVar23;
  }
  local_b8 = puVar23[-1];
  iVar13 = FUN_009931ac(&local_c0);
  *(int *)(param_1 + 0x1dc) = iVar13;
  if (iVar13 == 0) {
                    /* try { // try from 009eaa3c to 009eaa53 has its CatchHandler @ 009f1f58 */
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1620) + 0x18))
              (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0x1620);
    uStack_2a8 = uStack_78;
    local_2b0 = local_80;
    uVar11 = FUN_009931ac(&local_2b0);
    *(undefined4 *)(param_1 + 0x1dc) = uVar11;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
  local_2b0 = "cth_contact_title";
                    /* try { // try from 009eaa6c to 009eaab3 has its CatchHandler @ 009f2674 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x4a8,&local_2b0);
  if (*(int *)(param_1 + 0x4b0) == 0) {
    uStack_2a8._0_4_ = 0xb;
    local_2b0 = "Callthrough";
                    /* try { // try from 009eaad0 to 009eaadb has its CatchHandler @ 009f1ebc */
    FUN_0121cc9c(param_1 + 0x4a8,&local_2b0);
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "allowedWifiSsids";
                    /* try { // try from 009eaaf0 to 009eab37 has its CatchHandler @ 009f266c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x510,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x13);
  local_2b0 = "disallowedWifiSsids";
                    /* try { // try from 009eab4c to 009eab93 has its CatchHandler @ 009f2664 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x520,&local_2b0);
  local_c8 = 0x17;
  local_d0 = "overrideGlobalSsidLists";
                    /* try { // try from 009eaba8 to 009eabb3 has its CatchHandler @ 009f2244 */
  bVar10 = FUN_009f2f44(param_1,&local_d0);
  *(byte *)(param_1 + 0x50b) = bVar10 & 1;
  local_2b0 = "networkConstraint";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
                    /* try { // try from 009eabd0 to 009eac17 has its CatchHandler @ 009f265c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x530,&local_2b0);
  if (*(int *)(param_1 + 0x538) == 0) {
    uStack_2a8._0_4_ = 4;
    local_2b0 = "auto";
                    /* try { // try from 009eac34 to 009eac3f has its CatchHandler @ 009f1eb4 */
    FUN_0121cc9c(param_1 + 0x530,&local_2b0);
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
  local_2b0 = "callFeaturesLevel";
                    /* try { // try from 009eac54 to 009eac77 has its CatchHandler @ 009f22b8 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  plVar24 = *(long **)(lVar16 + 8);
  plVar33 = (long *)&DAT_002bc31a;
  if (plVar24 != (long *)0x0) {
    plVar33 = plVar24;
  }
  if (*(int *)((long)plVar24 + -4) == 0xb) {
    uVar11 = 2;
    if (*plVar33 != 0x736e6172745f6f6e || *(long *)((long)plVar33 + 3) != 0x726566736e617274) {
      uVar11 = 3;
    }
  }
  else if (*(int *)((long)plVar24 + -4) == 5) {
    uVar11 = 3;
    if ((int)*plVar33 == 0x69736162 && *(char *)((long)plVar33 + 4) == 'c') {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 3;
  }
  *(undefined4 *)(param_1 + 0x540) = uVar11;
  local_2b0 = "transport";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
                    /* try { // try from 009ead28 to 009ead6f has its CatchHandler @ 009f2654 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(puVar25,&local_2b0);
  if (*(int *)(param_1 + 0x1f0) == 0) {
    uStack_2a8._0_4_ = 3;
    local_2b0 = "udp";
                    /* try { // try from 009ead8c to 009ead97 has its CatchHandler @ 009f1eac */
    FUN_0121cc9c(puVar25,&local_2b0);
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,5);
  local_80 = "proxy";
                    /* try { // try from 009eadb0 to 009eadff has its CatchHandler @ 009f264c */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_e0 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_e0 = puVar23;
  }
  local_d8 = puVar23[-1];
  FUN_010a4c58(&local_2b0,&local_e0,0);
  FUN_0121cd54((long *)(param_1 + 0xe0),&local_2b0,0,0x7fffffff);
  *(ulong *)(param_1 + 0xf8) =
       CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT14(uStack_294,iStack_298)));
  *(undefined1 **)(param_1 + 0xf0) = local_2a0;
  *(ulong *)(param_1 + 0xfe) = CONCAT62(uStack_290,uStack_292);
  FUN_0121cd54((long *)(param_1 + 0x108),&local_288,0,0x7fffffff);
  FUN_0121c4d4(&local_288);
  FUN_0121c4d4(&local_2b0);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = "host";
                    /* try { // try from 009eae64 to 009eaeb3 has its CatchHandler @ 009f2644 */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_f0 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_f0 = puVar23;
  }
  local_e8 = puVar23[-1];
  FUN_010a4c58(&local_2b0,&local_f0,0);
  FUN_0121cd54((long *)(param_1 + 0xa8),&local_2b0,0,0x7fffffff);
  *(ulong *)(param_1 + 0xc0) =
       CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT14(uStack_294,iStack_298)));
  *(undefined1 **)(param_1 + 0xb8) = local_2a0;
  *(ulong *)(param_1 + 0xc6) = CONCAT62(uStack_290,uStack_292);
  FUN_0121cd54((long *)(param_1 + 0xd0),&local_288,0,0x7fffffff);
  FUN_0121c4d4(&local_288);
  FUN_0121c4d4(&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
  local_2b0 = "listeningPort";
                    /* try { // try from 009eaf18 to 009eaf5f has its CatchHandler @ 009f263c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  uVar17 = FUN_0121cc9c(param_1 + 0x138,&local_2b0);
                    /* try { // try from 009eaf60 to 009eaf6b has its CatchHandler @ 009f2268 */
  FUN_009f30d4(uVar17,param_1 + 0x138,0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "allowedAttachments";
                    /* try { // try from 009eaf80 to 009eafc7 has its CatchHandler @ 009f2634 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x148,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,4);
  local_2b0 = "STUN";
                    /* try { // try from 009eafdc to 009eb023 has its CatchHandler @ 009f262c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x118,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "STUNUsername";
                    /* try { // try from 009eb038 to 009eb07f has its CatchHandler @ 009f2624 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x7f0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "STUNPassword";
                    /* try { // try from 009eb094 to 009eb0db has its CatchHandler @ 009f261c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,*(undefined4 *)(pcVar22 + -4));
  FUN_0121cc9c(param_1 + 0x800,&local_2b0);
  local_f8 = 0x12;
  local_100 = "ignoreSymmetricNat";
                    /* try { // try from 009eb0f0 to 009eb0fb has its CatchHandler @ 009f223c */
  bVar10 = FUN_009f2f44(param_1,&local_100);
  *(byte *)(param_1 + 0x158) = bVar10 & 1;
  local_80 = "symmetricNatSubstituteAddress";
  uStack_78 = CONCAT44(uStack_78._4_4_,0x1d);
                    /* try { // try from 009eb118 to 009eb167 has its CatchHandler @ 009f2614 */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_110 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_110 = puVar23;
  }
  local_108 = puVar23[-1];
  FUN_010a4c58(&local_2b0,&local_110,0);
  FUN_0121cd54(param_1 + 0x160,&local_2b0,0,0x7fffffff);
  *(ulong *)(param_1 + 0x178) =
       CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT14(uStack_294,iStack_298)));
  *(undefined1 **)(param_1 + 0x170) = local_2a0;
  *(ulong *)(param_1 + 0x17e) = CONCAT62(uStack_290,uStack_292);
  FUN_0121cd54(param_1 + 0x188,&local_288,0,0x7fffffff);
  FUN_0121c4d4(&local_288);
  FUN_0121c4d4(&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,7);
  local_2b0 = "expires";
                    /* try { // try from 009eb1d4 to 009eb21b has its CatchHandler @ 009f260c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1a0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x13);
  local_2b0 = "subscriptionExpires";
                    /* try { // try from 009eb230 to 009eb277 has its CatchHandler @ 009f2604 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1b0,&local_2b0);
  *(undefined4 *)(param_1 + 0x1c0) = 100;
  local_2b0 = "expiresRefreshFactor";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x14);
                    /* try { // try from 009eb294 to 009eb2f3 has its CatchHandler @ 009f25fc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x1c0) = (int)local_90;
  }
  iVar13 = *(int *)(param_1 + 0x1c0);
  if (99 < iVar13) {
    iVar13 = 100;
  }
  local_2b0 = "authUsername";
  if (iVar13 < 2) {
    iVar13 = 1;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  *(int *)(param_1 + 0x1c0) = iVar13;
                    /* try { // try from 009eb338 to 009eb37f has its CatchHandler @ 009f25f4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x78),&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "userDisplayName";
                    /* try { // try from 009eb394 to 009eb3db has its CatchHandler @ 009f25ec */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c((undefined8 *)(param_1 + 0x68),&local_2b0);
  *(undefined2 *)(param_1 + 0x198) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
  local_2b0 = "rtpPortRangeStart";
                    /* try { // try from 009eb3f4 to 009eb453 has its CatchHandler @ 009f25e4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051de8(&local_90,0,0xffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(short *)(param_1 + 0x198) = (short)local_90;
  }
  *(undefined2 *)(param_1 + 0x19a) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "rtpPortRangeEnd";
                    /* try { // try from 009eb480 to 009eb4df has its CatchHandler @ 009f25dc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051de8(&local_90,0,0xffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(short *)(param_1 + 0x19a) = (short)local_90;
  }
  if (((uint)*(ushort *)(param_1 + 0x19a) < (uint)*(ushort *)(param_1 + 0x198)) ||
     ((int)((uint)*(ushort *)(param_1 + 0x19a) - (uint)*(ushort *)(param_1 + 0x198)) < 2)) {
    *(undefined4 *)(param_1 + 0x198) = 0xfffa2710;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
  local_2b0 = "contactIP";
                    /* try { // try from 009eb52c to 009eb573 has its CatchHandler @ 009f25d4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1c8,&local_2b0);
  local_118 = 9;
  local_120 = "keepAlive";
                    /* try { // try from 009eb588 to 009eb593 has its CatchHandler @ 009f2234 */
  bVar10 = FUN_009f2f44(param_1,&local_120);
  *(byte *)(param_1 + 0x1d8) = bVar10 & 1;
  local_130 = "keepAliveOnSipis";
  local_128 = 0x10;
                    /* try { // try from 009eb5b0 to 009eb5bb has its CatchHandler @ 009f222c */
  bVar10 = FUN_009f2f44(param_1,&local_130);
  *(undefined4 *)(param_1 + 0x840) = 0;
  *(byte *)(param_1 + 0x1d9) = bVar10 & 1;
  local_2b0 = "keepAlivePeriod";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
                    /* try { // try from 009eb5dc to 009eb63b has its CatchHandler @ 009f25cc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x840);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x840) = iVar13;
  }
  if (iVar13 < 5) {
    *(undefined4 *)(param_1 + 0x840) = 5;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,10);
  local_2b0 = "codecOrder";
                    /* try { // try from 009eb670 to 009eb6bb has its CatchHandler @ 009f25c4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_140 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_140 = puVar23;
  }
  local_138 = puVar23[-1];
  FUN_009f325c(&local_80,param_1,&local_140);
  FUN_0121cd54(param_1 + 0x920,&local_80,0,0x7fffffff);
  FUN_0121c4d4(&local_80);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "codecOrder3G";
                    /* try { // try from 009eb6ec to 009eb737 has its CatchHandler @ 009f25bc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_150 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_150 = puVar23;
  }
  local_148 = puVar23[-1];
  FUN_009f325c(&local_80,param_1,&local_150);
  FUN_0121cd54(param_1 + 0x998,&local_80,0,0x7fffffff);
  FUN_0121c4d4(&local_80);
  local_158 = 10;
  local_160 = "allowVideo";
                    /* try { // try from 009eb768 to 009eb773 has its CatchHandler @ 009f2224 */
  bVar10 = FUN_009f34c8(param_1,&local_160);
  *(byte *)(param_1 + 0x918) = bVar10 & 1;
  local_2b0 = "videoCodecOrder";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
                    /* try { // try from 009eb790 to 009eb7d7 has its CatchHandler @ 009f25b4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x930,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
  local_2b0 = "videoCodecOrder3G";
                    /* try { // try from 009eb7ec to 009eb833 has its CatchHandler @ 009f25ac */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x9a8,&local_2b0);
  *(undefined8 *)(param_1 + 0x990) = 0xffffffffffffffff;
  local_2b0 = "maxAutomaticDownloadContentSize";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1f);
                    /* try { // try from 009eb850 to 009eb8af has its CatchHandler @ 009f25a4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0x8000000000000000,0x7fffffffffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(void **)(param_1 + 0x990) = local_90;
  }
  *(undefined8 *)(param_1 + 0xa08) = 0x500000;
  local_2b0 = "maxAutomaticDownloadContentSize3G";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x21);
                    /* try { // try from 009eb8e0 to 009eb93f has its CatchHandler @ 009f259c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0x8000000000000000,0x7fffffffffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(void **)(param_1 + 0xa08) = local_90;
  }
  local_168 = 7;
  local_170 = "pushNAT";
                    /* try { // try from 009eb968 to 009eb973 has its CatchHandler @ 009f221c */
  bVar10 = FUN_009f34c8(param_1,&local_170);
  *(byte *)(param_1 + 0x1e0) = bVar10 & 1;
  local_180 = "pushDebug";
  local_178 = 9;
                    /* try { // try from 009eb990 to 009eb99b has its CatchHandler @ 009f2214 */
  bVar10 = FUN_009f2f44(param_1,&local_180);
  *(byte *)(param_1 + 0x1e1) = bVar10 & 1;
  local_190 = "pushVoicemail";
  local_188 = 0xd;
                    /* try { // try from 009eb9b8 to 009eb9c3 has its CatchHandler @ 009f220c */
  bVar10 = FUN_009f2f44(param_1,&local_190);
  *(byte *)(param_1 + 0x1e2) = bVar10 & 1;
  local_1a0 = "pushBlockReg";
  local_198 = 0xc;
                    /* try { // try from 009eb9e0 to 009eb9eb has its CatchHandler @ 009f2204 */
  bVar10 = FUN_009f2f44(param_1,&local_1a0);
  *(byte *)(param_1 + 0x1e3) = bVar10 & 1;
  local_1b0 = "outgoingCallsThroughSipis";
  local_1a8 = 0x19;
                    /* try { // try from 009eba08 to 009eba13 has its CatchHandler @ 009f21fc */
  bVar10 = FUN_009f2f44(param_1,&local_1b0);
  *(byte *)(param_1 + 0x1e4) = bVar10 & 1;
  local_1c0 = "allowDiversionHeader";
  local_1b8 = 0x14;
                    /* try { // try from 009eba30 to 009eba3b has its CatchHandler @ 009f21f4 */
  bVar10 = FUN_009f2f44(param_1,&local_1c0);
  *(byte *)(param_1 + 0x1e5) = bVar10 & 1;
  local_1d0 = "sipisMustUnregister";
  local_1c8 = 0x13;
                    /* try { // try from 009eba58 to 009eba63 has its CatchHandler @ 009f21ec */
  bVar10 = FUN_009f2f44(param_1,&local_1d0);
  *(byte *)(param_1 + 0x1f8) = bVar10 & 1;
  local_2b0 = "dtmfOrder";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
                    /* try { // try from 009eba80 to 009ebac7 has its CatchHandler @ 009f2594 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x200,&local_2b0);
  local_1d8 = 7;
  local_1e0 = "dtmfAll";
                    /* try { // try from 009ebadc to 009ebae7 has its CatchHandler @ 009f21e4 */
  bVar10 = FUN_009f2f44(param_1,&local_1e0);
  *(byte *)(param_1 + 0x210) = bVar10 & 1;
  local_1f0 = "rfc2833EnforceDurationIn8KHzTimestampUnits";
  local_1e8 = 0x2a;
                    /* try { // try from 009ebb04 to 009ebb0f has its CatchHandler @ 009f21dc */
  bVar10 = FUN_009f2f44(param_1,&local_1f0);
  *(byte *)(param_1 + 0x568) = bVar10 & 1;
  local_200 = "rfc2833NegotiateOnly8kHzClockRate";
  local_1f8 = 0x21;
                    /* try { // try from 009ebb2c to 009ebb37 has its CatchHandler @ 009f21d4 */
  bVar10 = FUN_009f34c8(param_1,&local_200);
  *(byte *)(param_1 + 0x569) = bVar10 & 1;
  local_2b0 = "rfc2833Volume";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
                    /* try { // try from 009ebb54 to 009ebbb3 has its CatchHandler @ 009f258c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x56c) = (int)local_90;
  }
  local_208 = 0x17;
  local_210 = "ignoreRfc7714Errata4938";
                    /* try { // try from 009ebbdc to 009ebbe7 has its CatchHandler @ 009f21cc */
  bVar10 = FUN_009f2f44(param_1,&local_210);
  *(byte *)(param_1 + 0x570) = bVar10 & 1;
  local_2b0 = "ptime";
  *(undefined4 *)(param_1 + 0x940) = 0x14;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,5);
                    /* try { // try from 009ebc0c to 009ebc6b has its CatchHandler @ 009f2584 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x940) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x9b8) = 0x14;
  local_2b0 = "ptime3G";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,7);
                    /* try { // try from 009ebc9c to 009ebcfb has its CatchHandler @ 009f257c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  local_90 = (void *)0x0;
  uStack_2a8._4_4_ = uStack_78._4_4_;
  local_80 = local_2b0;
  uStack_78._0_4_ = (int)uStack_2a8;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x9b8) = (int)local_90;
  }
  local_218 = 10;
  local_220 = "forcePtime";
                    /* try { // try from 009ebd24 to 009ebd2f has its CatchHandler @ 009f21c4 */
  bVar10 = FUN_009f34c8(param_1,&local_220);
  *(byte *)(param_1 + 0x944) = bVar10 & 1;
  local_230 = "forcePtime3G";
  local_228 = 0xc;
                    /* try { // try from 009ebd4c to 009ebd57 has its CatchHandler @ 009f21bc */
  bVar10 = FUN_009f34c8(param_1,&local_230);
  *(byte *)(param_1 + 0x9bc) = bVar10 & 1;
  local_80 = "genericBalanceCheck";
  uStack_78._0_4_ = 0x13;
                    /* try { // try from 009ebd74 to 009ebd7f has its CatchHandler @ 009f21b4 */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ebd80 to 009ebd97 has its CatchHandler @ 009f21a4 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xbd8,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xbe8,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xbf8,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc08,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc18,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc28,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc38,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xc48) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xc4d) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  uStack_78 = CONCAT44(uStack_78._4_4_,0x10);
  local_80 = "genericRateCheck";
                    /* try { // try from 009ebea8 to 009ebeb3 has its CatchHandler @ 009f219c */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ebeb4 to 009ebec7 has its CatchHandler @ 009f2198 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xd58,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd68,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd78,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd88,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd98,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xda8,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xdb8,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xdc8) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xdcd) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  *(undefined4 *)(param_1 + 0x214) = 300;
  local_2b0 = "balanceCheckIntervalInSeconds";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1d);
                    /* try { // try from 009ebfe0 to 009ec043 has its CatchHandler @ 009f2574 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x214) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x218) = 5;
  local_2b0 = "balanceCheckDelayInSeconds";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1a);
                    /* try { // try from 009ec074 to 009ec0d3 has its CatchHandler @ 009f256c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  local_90 = (void *)0x0;
  uStack_2a8._4_4_ = uStack_78._4_4_;
  local_80 = local_2b0;
  uStack_78._0_4_ = (int)uStack_2a8;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x218) = (int)local_90;
  }
  uStack_78._0_4_ = 0x14;
  local_80 = "genericMediaUploader";
                    /* try { // try from 009ec0fc to 009ec107 has its CatchHandler @ 009f2190 */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ec108 to 009ec11b has its CatchHandler @ 009f218c */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xe58,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe68,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe78,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe88,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe98,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xea8,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xeb8,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xec8) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xecd) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  uStack_78._0_4_ = 0x17;
  local_80 = "genericWebAuthenticator";
                    /* try { // try from 009ec22c to 009ec237 has its CatchHandler @ 009f2184 */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ec238 to 009ec24b has its CatchHandler @ 009f2180 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xed8,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xee8,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xef8,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf08,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf18,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf28,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf38,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xf48) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xf4d) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  uStack_78 = CONCAT44(uStack_78._4_4_,0x14);
  local_80 = "reportAccountRemoval";
                    /* try { // try from 009ec35c to 009ec367 has its CatchHandler @ 009f2178 */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ec368 to 009ec37b has its CatchHandler @ 009f2174 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xf58,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf68,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf78,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf88,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xf98,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xfa8,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xfb8,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xfc8) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xfcd) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  local_2b8 = 0x1e;
  local_2c0 = "sendAuthenticationPreemptively";
                    /* try { // try from 009ec48c to 009ec497 has its CatchHandler @ 009f216c */
  bVar10 = FUN_009f34c8(param_1,&local_2c0);
  *(byte *)(param_1 + 0x21c) = bVar10 & 1;
  local_2b0 = "userCallerId";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009ec4b4 to 009ec507 has its CatchHandler @ 009f2564 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x220,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "userCallerIdMethod";
                    /* try { // try from 009ec51c to 009ec563 has its CatchHandler @ 009f255c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x230,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
  local_2b0 = "remoteContact";
                    /* try { // try from 009ec578 to 009ec5bf has its CatchHandler @ 009f2554 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xa10,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x15);
  local_2b0 = "outgoingRemoteContact";
                    /* try { // try from 009ec5d4 to 009ec61b has its CatchHandler @ 009f254c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xa20,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "voiceMailNumber";
                    /* try { // try from 009ec630 to 009ec677 has its CatchHandler @ 009f2544 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x240,&local_2b0);
  local_2c8 = 0x15;
  local_2d0 = "subscribeForVoicemail";
                    /* try { // try from 009ec68c to 009ec697 has its CatchHandler @ 009f2164 */
  bVar10 = FUN_009f34c8(param_1,&local_2d0);
  *(byte *)(param_1 + 0x260) = bVar10 & 1;
  local_2b0 = "blfMonitoredListUri";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x13);
                    /* try { // try from 009ec6b4 to 009ec6fb has its CatchHandler @ 009f253c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x268,&local_2b0);
  local_2d8 = 0xb;
  local_2e0 = "callWaiting";
                    /* try { // try from 009ec710 to 009ec71b has its CatchHandler @ 009f215c */
  bVar10 = FUN_009f34c8(param_1,&local_2e0);
  *(byte *)(param_1 + 0x4c0) = bVar10 & 1;
  local_2b0 = "callPickupPrefix";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
                    /* try { // try from 009ec738 to 009ec77f has its CatchHandler @ 009f2534 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x4c8,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "callPickupMethod";
                    /* try { // try from 009ec794 to 009ec7db has its CatchHandler @ 009f252c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x4d8,&local_2b0);
  if (*(int *)(param_1 + 0x4e0) == 0) {
    uStack_2a8._0_4_ = 7;
    local_2b0 = "prepend";
                    /* try { // try from 009ec7f8 to 009ec803 has its CatchHandler @ 009f1ea4 */
    FUN_0121cc9c(param_1 + 0x4d8,&local_2b0);
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,10);
  local_2b0 = "trackingId";
                    /* try { // try from 009ec818 to 009ec85f has its CatchHandler @ 009f2524 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x4e8,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "X-Intercom-Hash";
                    /* try { // try from 009ec874 to 009ec8bb has its CatchHandler @ 009f251c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x4f8,&local_2b0);
  local_2e8 = 0x13;
  local_2f0 = "conferencingEnabled";
                    /* try { // try from 009ec8d0 to 009ec8db has its CatchHandler @ 009f2154 */
  bVar10 = FUN_009f34c8(param_1,&local_2f0);
  *(byte *)(param_1 + 0x508) = bVar10 & 1;
  local_300 = "linkupMessagingEnabled";
  local_2f8 = 0x16;
                    /* try { // try from 009ec8f8 to 009ec903 has its CatchHandler @ 009f214c */
  bVar10 = FUN_009f34c8(param_1,&local_300);
  *(byte *)(param_1 + 0x509) = bVar10 & 1;
  local_310 = "chimeConferencingServicesLogging";
  local_308 = 0x20;
                    /* try { // try from 009ec920 to 009ec92b has its CatchHandler @ 009f2144 */
  bVar10 = FUN_009f2f44(param_1,&local_310);
  *(byte *)(param_1 + 0x50a) = bVar10 & 1;
  local_2b0 = "forcedContact";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
                    /* try { // try from 009ec948 to 009ec98f has its CatchHandler @ 009f2514 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,*(undefined4 *)(pcVar22 + -4));
  FUN_0121cc9c(param_1 + 0x250,&local_2b0);
  local_318 = 0x15;
  local_320 = "outboundProxy_enabled";
                    /* try { // try from 009ec9a4 to 009ec9af has its CatchHandler @ 009f213c */
  bVar10 = FUN_009f2f44(param_1,&local_320);
  local_80 = "outboundProxy_host";
  uStack_78 = CONCAT44(uStack_78._4_4_,0x12);
  *(byte *)(param_1 + 0x708) = bVar10 & 1;
                    /* try { // try from 009ec9d0 to 009eca1f has its CatchHandler @ 009f250c */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar16 + 8);
  local_330 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_330 = puVar23;
  }
  local_328 = puVar23[-1];
  FUN_010a4c58(&local_2b0,&local_330,0);
  FUN_0121cd54(param_1 + 0x710,&local_2b0,0,0x7fffffff);
  *(ulong *)(param_1 + 0x728) =
       CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT14(uStack_294,iStack_298)));
  *(undefined1 **)(param_1 + 0x720) = local_2a0;
  *(ulong *)(param_1 + 0x72e) = CONCAT62(uStack_290,uStack_292);
  FUN_0121cd54(param_1 + 0x738,&local_288,0,0x7fffffff);
  FUN_0121c4d4(&local_288);
  FUN_0121c4d4(&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x17);
  local_2b0 = "outboundProxy_transport";
                    /* try { // try from 009eca8c to 009ecad7 has its CatchHandler @ 009f2504 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  puVar6 = (undefined8 *)(param_1 + 0x748);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,*(undefined4 *)(pcVar22 + -4));
  FUN_0121cc9c(puVar6,&local_2b0);
  if (*(int *)(param_1 + 0x750) == 0) {
                    /* try { // try from 009ecae0 to 009ecaf3 has its CatchHandler @ 009f2268 */
    FUN_0121cbc8(puVar6,puVar25,0,0x7fffffff);
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "usernameForSipis";
                    /* try { // try from 009ecb08 to 009ecb4f has its CatchHandler @ 009f24fc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x10e0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x14);
  local_2b0 = "authUsernameForSipis";
                    /* try { // try from 009ecb64 to 009ecbab has its CatchHandler @ 009f24f4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x10f0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "passwordForSipis";
                    /* try { // try from 009ecbc0 to 009ecc07 has its CatchHandler @ 009f24ec */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1100,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
  local_2b0 = "sipisHost";
                    /* try { // try from 009ecc1c to 009ecc63 has its CatchHandler @ 009f24e4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1110,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "sipisTunnelHost";
                    /* try { // try from 009ecc78 to 009eccbf has its CatchHandler @ 009f24dc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1128,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "sipisRegServer";
                    /* try { // try from 009eccd4 to 009ecd1b has its CatchHandler @ 009f24d4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar16 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar16 == 0)) {
    lVar16 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar16 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,*(undefined4 *)(pcVar22 + -4));
  FUN_0121cc9c(lVar19,&local_2b0);
  pbVar7 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_1 + 0x758) != (byte *)0x0) {
    pbVar7 = *(byte **)(param_1 + 0x758);
  }
  if (7 < *(int *)(param_1 + 0x760)) {
    bVar10 = pbVar7[7];
    uVar12 = bVar10 | 0x20;
    if (0x19 < bVar10 - 0x41) {
      uVar12 = (uint)bVar10;
    }
    if (uVar12 == 0x2f) {
      bVar10 = pbVar7[6];
      uVar12 = bVar10 | 0x20;
      if (0x19 < bVar10 - 0x41) {
        uVar12 = (uint)bVar10;
      }
      if (uVar12 == 0x2f) {
        bVar10 = pbVar7[5];
        uVar12 = bVar10 | 0x20;
        if (0x19 < bVar10 - 0x41) {
          uVar12 = (uint)bVar10;
        }
        if (uVar12 == 0x3a) {
          bVar10 = pbVar7[4];
          uVar12 = bVar10 | 0x20;
          if (0x19 < bVar10 - 0x41) {
            uVar12 = (uint)bVar10;
          }
          if (uVar12 == 0x73) {
            bVar10 = pbVar7[3];
            uVar12 = bVar10 | 0x20;
            if (0x19 < bVar10 - 0x41) {
              uVar12 = (uint)bVar10;
            }
            if (uVar12 == 0x70) {
              bVar10 = pbVar7[2];
              uVar12 = bVar10 | 0x20;
              if (0x19 < bVar10 - 0x41) {
                uVar12 = (uint)bVar10;
              }
              if (uVar12 == 0x74) {
                bVar10 = pbVar7[1];
                uVar12 = bVar10 | 0x20;
                if (0x19 < bVar10 - 0x41) {
                  uVar12 = (uint)bVar10;
                }
                if (uVar12 == 0x74) {
                  bVar10 = *pbVar7;
                  uVar12 = bVar10 | 0x20;
                  if (0x19 < bVar10 - 0x41) {
                    uVar12 = (uint)bVar10;
                  }
                  if (uVar12 == 0x68) {
                    /* try { // try from 009ece14 to 009ece27 has its CatchHandler @ 009f1e64 */
                    FUN_0121c350(&local_2b0,lVar19,8,0x7fffffff);
                    FUN_0121cd54(lVar19,&local_2b0,0,0x7fffffff);
                    FUN_0121c4d4(&local_2b0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* try { // try from 009ece44 to 009ece4b has its CatchHandler @ 009f2134 */
  uVar18 = FUN_009f3674(param_1);
  if ((uVar18 & 1) != 0) {
    local_338 = *(undefined4 *)(param_1 + 0x1118);
    local_340 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x1110) != (undefined4 *)0x0) {
      local_340 = *(undefined4 **)(param_1 + 0x1110);
    }
                    /* try { // try from 009ece68 to 009ece77 has its CatchHandler @ 009f1f2c */
    FUN_010a4c58(&local_2b0,&local_340,0);
                    /* try { // try from 009ece78 to 009ece83 has its CatchHandler @ 009f1f14 */
    uVar18 = FUN_0099721c(&local_2b0);
    if ((uVar18 & 1) == 0) {
      *(undefined4 *)(param_1 + 0x1118) = 0;
      **(undefined1 **)(param_1 + 0x1110) = 0;
    }
    FUN_0121c4d4(&local_288);
    FUN_0121c4d4(&local_2b0);
    local_348 = *(undefined4 *)(param_1 + 0x1130);
    local_350 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x1128) != (undefined4 *)0x0) {
      local_350 = *(undefined4 **)(param_1 + 0x1128);
    }
                    /* try { // try from 009ecec0 to 009ececf has its CatchHandler @ 009f1f0c */
    FUN_010a4c58(&local_2b0,&local_350,0);
                    /* try { // try from 009eced0 to 009ecedb has its CatchHandler @ 009f1f08 */
    uVar18 = FUN_0099721c(&local_2b0);
    if ((uVar18 & 1) == 0) {
      *(undefined4 *)(param_1 + 0x1130) = 0;
      **(undefined1 **)(param_1 + 0x1128) = 0;
    }
    FUN_0121c4d4(&local_288);
    FUN_0121c4d4(&local_2b0);
    local_358 = *(undefined4 *)(param_1 + 0x760);
    local_360 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x758) != (undefined4 *)0x0) {
      local_360 = *(undefined4 **)(param_1 + 0x758);
    }
                    /* try { // try from 009ecf18 to 009ecf27 has its CatchHandler @ 009f1f00 */
    FUN_010a4c58(&local_2b0,&local_360,0);
                    /* try { // try from 009ecf28 to 009ecf33 has its CatchHandler @ 009f1efc */
    uVar18 = FUN_0099721c(&local_2b0);
    if ((uVar18 & 1) == 0) {
      *(undefined4 *)(param_1 + 0x760) = 0;
      **(undefined1 **)(param_1 + 0x758) = 0;
    }
    FUN_0121c4d4(&local_288);
    FUN_0121c4d4(&local_2b0);
  }
  if (*(int *)(param_1 + 0x1140) == 0) {
    if (*(char *)(param_1 + 0x708) != '\0') {
      puVar25 = puVar6;
    }
    plVar33 = (long *)&DAT_002bc31a;
    if ((long *)*puVar25 != (long *)0x0) {
      plVar33 = (long *)*puVar25;
    }
    if (*(int *)(puVar25 + 1) == 8) {
      if (*plVar33 != 0x3a7069732b736c74) goto LAB_009ecfec;
LAB_009ecfb0:
      local_2b0 = "tls";
    }
    else {
      if ((*(int *)(puVar25 + 1) == 3) &&
         (!((short)*plVar33 != 0x6c74 || *(char *)((long)plVar33 + 2) != 's'))) goto LAB_009ecfb0;
LAB_009ecfec:
      local_2b0 = "tcp";
    }
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,3);
                    /* try { // try from 009ed000 to 009ed00b has its CatchHandler @ 009f1e9c */
    FUN_0121cc9c(param_1 + 0x1138,&local_2b0);
  }
  *(undefined4 *)(param_1 + 0x1148) = 0x3c;
  local_2b0 = "sipisExpires";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009ed028 to 009ed087 has its CatchHandler @ 009f24cc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x1148) = (int)local_90;
  }
  iVar13 = *(int *)(param_1 + 0x1148);
  if (0xe0f < iVar13) {
    iVar13 = 0xe10;
  }
  local_2b0 = "sipisTransportErrorTimeout";
  if (iVar13 < 0xb) {
    iVar13 = 10;
  }
  *(undefined8 *)(param_1 + 0x10c0) = 0xf;
  *(int *)(param_1 + 0x1148) = iVar13;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1a);
                    /* try { // try from 009ed0d8 to 009ed137 has its CatchHandler @ 009f24c4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0x8000000000000000,0x7fffffffffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(void **)(param_1 + 0x10c0) = local_90;
  }
  local_368 = 0x1a;
  local_370 = "sipisFailCallsOnTunnelLost";
                    /* try { // try from 009ed160 to 009ed16b has its CatchHandler @ 009f212c */
  bVar10 = FUN_009f34c8(param_1,&local_370);
  *(byte *)(param_1 + 0x10c8) = bVar10 & 1;
  local_380 = "autoHangupOnSuccessfulTransfer";
  local_378 = 0x1e;
                    /* try { // try from 009ed188 to 009ed193 has its CatchHandler @ 009f2124 */
  bVar10 = FUN_009f34c8(param_1,&local_380);
  *(byte *)(param_1 + 0x10c9) = bVar10 & 1;
  local_2b0 = "attTransferReferDirection";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x19);
                    /* try { // try from 009ed1b0 to 009ed1f7 has its CatchHandler @ 009f24bc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x10d0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "customActionUrl";
                    /* try { // try from 009ed20c to 009ed253 has its CatchHandler @ 009f24b4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x278,&local_2b0);
  uStack_2a8._0_4_ = 0x18;
  local_2b0 = "sipisHostPrefixBitLength";
                    /* try { // try from 009ed268 to 009ed277 has its CatchHandler @ 009f211c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x15);
    local_2b0 = "sipisHostPrefixLength";
                    /* try { // try from 009ed2f8 to 009ed357 has its CatchHandler @ 009f2270 */
    uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
    if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    pcVar22 = *(char **)(lVar19 + 8);
    local_2b0 = "";
    if (pcVar22 != (char *)0x0) {
      local_2b0 = pcVar22;
    }
    local_90 = (void *)0x0;
    uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
    uStack_2a8 = uStack_78;
    local_80 = local_2b0;
    uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
    if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
      iVar13 = 1;
    }
    else {
      iVar13 = (int)local_90;
    }
    *(int *)(param_1 + 0x1120) = iVar13 << 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x1120) = 4;
    pcVar22 = *(char **)(lVar19 + 8);
    local_2b0 = "";
    if (pcVar22 != (char *)0x0) {
      local_2b0 = pcVar22;
    }
    local_90 = (void *)0x0;
    uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
    uStack_2a8 = uStack_78;
                    /* try { // try from 009ed2b4 to 009ed2cb has its CatchHandler @ 009f1ec4 */
    local_80 = local_2b0;
    uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
    if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
      *(int *)(param_1 + 0x1120) = (int)local_90;
    }
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
  local_2b0 = "merosHost";
                    /* try { // try from 009ed384 to 009ed3cb has its CatchHandler @ 009f24ac */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 1000,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
  local_2b0 = "merosPort";
                    /* try { // try from 009ed3e0 to 009ed427 has its CatchHandler @ 009f24a4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x3f8,&local_2b0);
  local_388 = 0x17;
  local_390 = "honorTheirCodecListWiFi";
                    /* try { // try from 009ed43c to 009ed447 has its CatchHandler @ 009f2114 */
  bVar10 = FUN_009f34c8(param_1,&local_390);
  *(byte *)(param_1 + 0x945) = bVar10 & 1;
  local_3a0 = "honorTheirCodecList3G";
  local_398 = 0x15;
                    /* try { // try from 009ed464 to 009ed46f has its CatchHandler @ 009f210c */
  bVar10 = FUN_009f2f44(param_1,&local_3a0);
  *(undefined4 *)(param_1 + 0x948) = 0;
  *(byte *)(param_1 + 0x9bd) = bVar10 & 1;
  local_2b0 = "jbMinDelayWiFi";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
                    /* try { // try from 009ed490 to 009ed4ef has its CatchHandler @ 009f249c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x948) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x94c) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "jbMaxDelayWiFi";
                    /* try { // try from 009ed51c to 009ed57b has its CatchHandler @ 009f2494 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x94c) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x9c0) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "jbMinDelay3G";
                    /* try { // try from 009ed5a8 to 009ed607 has its CatchHandler @ 009f248c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x9c0) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x9c4) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "jbMaxDelay3G";
                    /* try { // try from 009ed634 to 009ed693 has its CatchHandler @ 009f2484 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  local_90 = (void *)0x0;
  uStack_2a8._4_4_ = uStack_78._4_4_;
  local_80 = local_2b0;
  uStack_78._0_4_ = (int)uStack_2a8;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    if (*(int *)(param_1 + 0x948) != 0) goto LAB_009ed6a8;
LAB_009ee26c:
    *(undefined4 *)(param_1 + 0x948) = 0x1e;
    if (*(int *)(param_1 + 0x94c) == 0) goto LAB_009ee27c;
LAB_009ed6b0:
    if (*(int *)(param_1 + 0x9c0) != 0) goto LAB_009ed6b8;
LAB_009ee28c:
    *(undefined4 *)(param_1 + 0x9c0) = 0x1e;
    iVar13 = *(int *)(param_1 + 0x9c4);
  }
  else {
    *(int *)(param_1 + 0x9c4) = (int)local_90;
    if (*(int *)(param_1 + 0x948) == 0) goto LAB_009ee26c;
LAB_009ed6a8:
    if (*(int *)(param_1 + 0x94c) != 0) goto LAB_009ed6b0;
LAB_009ee27c:
    *(undefined4 *)(param_1 + 0x94c) = 900;
    if (*(int *)(param_1 + 0x9c0) == 0) goto LAB_009ee28c;
LAB_009ed6b8:
    iVar13 = *(int *)(param_1 + 0x9c4);
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x9c4) = 900;
  }
  local_3a8 = 0xc;
  local_3b0 = "opusOptions.";
                    /* try { // try from 009ed6d8 to 009ed6e3 has its CatchHandler @ 009f2104 */
  FUN_009f3728(param_1,&local_3b0,param_1 + 0x968);
  local_3b8 = 0xe;
  local_3c0 = "opusOptions3G.";
                    /* try { // try from 009ed6fc to 009ed707 has its CatchHandler @ 009f20fc */
  FUN_009f3728(param_1,&local_3c0,param_1 + 0x9e0);
  local_3c8 = 0xc;
  local_3d0 = "g722Options.";
                    /* try { // try from 009ed720 to 009ed72b has its CatchHandler @ 009f20f4 */
  FUN_009f4020(param_1,&local_3d0,param_1 + 0x984);
  local_3d8 = 0xe;
  local_3e0 = "g722Options3G.";
                    /* try { // try from 009ed744 to 009ed74f has its CatchHandler @ 009f20ec */
  FUN_009f4020(param_1,&local_3e0,param_1 + 0x9fc);
  uStack_78 = CONCAT44(uStack_78._4_4_,0x10);
  local_80 = "forwardingNumber";
                    /* try { // try from 009ed764 to 009ed7ab has its CatchHandler @ 009f247c */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_80 = "";
  if (pcVar22 != (char *)0x0) {
    local_80 = pcVar22;
  }
  uStack_78._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ed7ac to 009ed7bb has its CatchHandler @ 009f20e8 */
  FUN_010832b0(&local_2b0,&local_90);
  FUN_0121c4d4(&local_90);
  *(undefined4 *)(param_1 + 0x768) = local_2b0._0_4_;
  FUN_0121cd54(param_1 + 0x770,&uStack_2a8,0,0x7fffffff);
  FUN_0121c4d4(&uStack_2a8);
  local_3e8 = 0x11;
  local_3f0 = "forwardingEnabled";
                    /* try { // try from 009ed804 to 009ed80f has its CatchHandler @ 009f20e0 */
  bVar10 = FUN_009f2f44(param_1,&local_3f0);
  *(byte *)(param_1 + 0x780) = bVar10 & 1;
  local_80 = "forwardingNoAnswerNumber";
  uStack_78 = CONCAT44(uStack_78._4_4_,0x18);
                    /* try { // try from 009ed82c to 009ed873 has its CatchHandler @ 009f2474 */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_80 = "";
  if (pcVar22 != (char *)0x0) {
    local_80 = pcVar22;
  }
  uStack_78._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ed874 to 009ed883 has its CatchHandler @ 009f20dc */
  FUN_010832b0(&local_2b0,&local_90);
  FUN_0121c4d4(&local_90);
  *(undefined4 *)(param_1 + 0x788) = local_2b0._0_4_;
  FUN_0121cd54(param_1 + 0x790,&uStack_2a8,0,0x7fffffff);
  FUN_0121c4d4(&uStack_2a8);
  local_3f8 = 0x19;
  local_400 = "forwardingNoAnswerEnabled";
                    /* try { // try from 009ed8cc to 009ed8d7 has its CatchHandler @ 009f20d4 */
  bVar10 = FUN_009f2f44(param_1,&local_400);
  *(byte *)(param_1 + 0x7a0) = bVar10 & 1;
  local_80 = "forwardingBusyNumber";
  uStack_78 = CONCAT44(uStack_78._4_4_,0x14);
                    /* try { // try from 009ed8f4 to 009ed93b has its CatchHandler @ 009f246c */
  uVar12 = FUN_0122bc3c(plVar5,&local_80,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_80 = "";
  if (pcVar22 != (char *)0x0) {
    local_80 = pcVar22;
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ed93c to 009ed94b has its CatchHandler @ 009f20d0 */
  FUN_010832b0(&local_2b0,&local_90);
  FUN_0121c4d4(&local_90);
  *(undefined4 *)(param_1 + 0x7a8) = local_2b0._0_4_;
  FUN_0121cd54(param_1 + 0x7b0,&uStack_2a8,0,0x7fffffff);
  FUN_0121c4d4(&uStack_2a8);
  local_408 = 0x15;
  local_410 = "forwardingBusyEnabled";
                    /* try { // try from 009ed994 to 009ed99f has its CatchHandler @ 009f20c8 */
  bVar10 = FUN_009f2f44(param_1,&local_410);
  *(byte *)(param_1 + 0x7c0) = bVar10 & 1;
  local_420 = "immediateDnd";
  local_418 = 0xc;
                    /* try { // try from 009ed9bc to 009ed9c7 has its CatchHandler @ 009f20c0 */
  bVar10 = FUN_009f2f44(param_1,&local_420);
  *(byte *)(param_1 + 0x7c1) = bVar10 & 1;
  local_2b0 = "incomingCallResponseOnDoNotDisturbCode";
  *(undefined4 *)(param_1 + 0x7c4) = 0x1e6;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x26);
                    /* try { // try from 009ed9ec to 009eda4b has its CatchHandler @ 009f2464 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x7c4) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x28);
  local_2b0 = "incomingCallResponseOnDoNotDisturbPhrase";
                    /* try { // try from 009eda74 to 009edabb has its CatchHandler @ 009f245c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x7c8,&local_2b0);
  if (*(int *)(param_1 + 2000) == 0) {
    uStack_2a8._0_4_ = 9;
    local_2b0 = "Busy Here";
                    /* try { // try from 009edad8 to 009edae3 has its CatchHandler @ 009f1e94 */
    FUN_0121cc9c(param_1 + 0x7c8,&local_2b0);
  }
  *(undefined4 *)(param_1 + 0x7d8) = 0x78;
  local_2b0 = "incomingCallNotAnsweredMaxAgeOnSipisInSeconds";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x2d);
                    /* try { // try from 009edb00 to 009edb5f has its CatchHandler @ 009f2454 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x7d8) = (int)local_90;
  }
  iVar13 = *(int *)(param_1 + 0x7d8);
  if (0xe0f < iVar13) {
    iVar13 = 0xe10;
  }
  local_430 = &DAT_00287c2d;
  if (iVar13 < 0xb) {
    iVar13 = 10;
  }
  *(int *)(param_1 + 0x7d8) = iVar13;
  local_428 = 4;
                    /* try { // try from 009edba8 to 009edbb3 has its CatchHandler @ 009f20b8 */
  bVar10 = FUN_009f2f44(param_1,&local_430);
  *(byte *)(param_1 + 0xa74) = bVar10 & 1;
  local_440 = "preferLongerAuthenticationTags";
  local_438 = 0x1e;
                    /* try { // try from 009edbd0 to 009edbdb has its CatchHandler @ 009f20b0 */
  bVar10 = FUN_009f2f44(param_1,&local_440);
  *(byte *)(param_1 + 0x288) = bVar10 & 1;
  local_450 = "freeswitchZrtpCompatibility";
  local_448 = 0x1b;
                    /* try { // try from 009edbf8 to 009edc03 has its CatchHandler @ 009f20a8 */
  bVar10 = FUN_009f2f44(param_1,&local_450);
  *(byte *)(param_1 + 0x289) = bVar10 & 1;
  local_460 = "includeRtpmapForWellKnownCodecs";
  local_458 = 0x1f;
                    /* try { // try from 009edc20 to 009edc2b has its CatchHandler @ 009f20a0 */
  bVar10 = FUN_009f2f44(param_1,&local_460);
  *(byte *)(param_1 + 0x28a) = bVar10 & 1;
  local_2b0 = "vpnStartupUrl";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
                    /* try { // try from 009edc48 to 009edc8f has its CatchHandler @ 009f244c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x7e0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "sdesIncoming";
                    /* try { // try from 009edca4 to 009edceb has its CatchHandler @ 009f2444 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x290,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "sdesOutgoing";
                    /* try { // try from 009edd00 to 009edd47 has its CatchHandler @ 009f243c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x2a0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "zrtpIncoming";
                    /* try { // try from 009edd5c to 009edda3 has its CatchHandler @ 009f2434 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x2b0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "zrtpOutgoing";
                    /* try { // try from 009eddb8 to 009eddff has its CatchHandler @ 009f242c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x2c0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "dtlsIncoming";
                    /* try { // try from 009ede14 to 009ede5b has its CatchHandler @ 009f2424 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x2d0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "dtlsOutgoing";
                    /* try { // try from 009ede70 to 009edeb7 has its CatchHandler @ 009f241c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x2e0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1c);
  local_2b0 = "dtlsCertificateAndPrivateKey";
                    /* try { // try from 009edecc to 009edf13 has its CatchHandler @ 009f2414 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x2f0,&local_2b0);
  local_468 = 0x20;
  local_470 = "dtlsUseRtpSavpTransportByDefault";
                    /* try { // try from 009edf28 to 009edf33 has its CatchHandler @ 009f2098 */
  bVar10 = FUN_009f2f44(param_1,&local_470);
  *(byte *)(param_1 + 0x300) = bVar10 & 1;
  local_480 = "allowMessage";
  local_478 = 0xc;
                    /* try { // try from 009edf50 to 009edf5b has its CatchHandler @ 009f2090 */
  bVar10 = FUN_009f2f44(param_1,&local_480);
  *(byte *)(param_1 + 0x810) = bVar10 & 1;
  local_2b0 = "uriSchemeForNumbers";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x13);
                    /* try { // try from 009edf78 to 009edfbf has its CatchHandler @ 009f240c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(lVar20,&local_2b0);
  if (*(int *)(param_1 + 0x820) == 0) {
    if (*(int *)(param_1 + 0x1f0) == 3) {
      psVar30 = (short *)&DAT_002bc31a;
      if (*(short **)(param_1 + 0x1e8) != (short *)0x0) {
        psVar30 = *(short **)(param_1 + 0x1e8);
      }
      if (*psVar30 == 0x6c74 && (char)psVar30[1] == 's') {
        uStack_2a8._0_4_ = 4;
        local_2b0 = "sips";
                    /* try { // try from 009f1e54 to 009f1e5f has its CatchHandler @ 009f1e6c */
        FUN_0121cc9c(lVar20,&local_2b0);
        goto LAB_009ee020;
      }
    }
    uStack_2a8._0_4_ = 3;
    local_2b0 = "sip";
                    /* try { // try from 009ee014 to 009ee01f has its CatchHandler @ 009f1e74 */
    FUN_0121cc9c(lVar20,&local_2b0);
  }
LAB_009ee020:
  local_488 = 10;
  local_490 = "useGSM0338";
                    /* try { // try from 009ee034 to 009ee03f has its CatchHandler @ 009f2088 */
  bVar10 = FUN_009f2f44(param_1,&local_490);
  *(byte *)(param_1 + 0x828) = bVar10 & 1;
  local_4a0 = "nortelProxyRequire";
  local_498 = 0x12;
                    /* try { // try from 009ee05c to 009ee067 has its CatchHandler @ 009f2080 */
  uVar18 = FUN_009f2f44(param_1,&local_4a0);
  if ((uVar18 & 1) != 0) {
    local_2b0 = (char *)((long)&uStack_2a8 + 4);
    uStack_2a8._0_4_ = 0;
    uStack_2a8._4_4_ = uStack_2a8._4_4_ & 0xffffff00;
    iStack_298 = 0;
    uStack_294 = 0;
    local_2a0 = &uStack_294;
    local_288 = 0;
    local_284[0] = 0;
    local_278 = 0;
    local_274[0] = 0;
    uStack_290 = SUB86(local_284,0);
    uStack_28a = (undefined2)((ulong)local_284 >> 0x30);
    local_280 = local_274;
    local_80 = "*";
    uStack_78._0_4_ = 1;
                    /* try { // try from 009ee0c4 to 009ee0cf has its CatchHandler @ 009f1ef8 */
    FUN_0121cc9c(&local_2b0,&local_80);
    local_80 = "Proxy-Require";
    uStack_78._0_4_ = 0xd;
                    /* try { // try from 009ee0e8 to 009ee0ef has its CatchHandler @ 009f1ef4 */
    FUN_0121cc9c(&local_2a0,&local_80);
    local_80 = "com.nortelnetworks.firewall";
    uStack_78 = CONCAT44(uStack_78._4_4_,0x1b);
                    /* try { // try from 009ee108 to 009ee10f has its CatchHandler @ 009f1ef0 */
    FUN_0121cc9c(&uStack_290,&local_80);
    if (*(int *)(param_1 + 0x838) == *(int *)(param_1 + 0x83c)) {
                    /* try { // try from 009ee120 to 009ee143 has its CatchHandler @ 009f1eec */
      FUN_00a00058(puVar2,*(int *)(param_1 + 0x838),0,&local_2b0,1);
    }
    else {
      FUN_009fff7c(puVar2,&local_2b0);
    }
    FUN_0121c4d4(&local_280);
    FUN_0121c4d4(&uStack_290);
    FUN_0121c4d4(&local_2a0);
    FUN_0121c4d4(&local_2b0);
  }
  local_4a8 = 0x15;
  local_4b0 = "includeAcceptLanguage";
                    /* try { // try from 009ee17c to 009ee187 has its CatchHandler @ 009f2078 */
  uVar18 = FUN_009f2f44(param_1,&local_4b0);
  if ((uVar18 & 1) != 0) {
                    /* try { // try from 009ee18c to 009ee193 has its CatchHandler @ 009f1ee4 */
    FUN_00c71248(&local_90);
    if ((int)local_88 != 0) {
      local_2b0 = (char *)((long)&uStack_2a8 + 4);
      uStack_2a8._0_4_ = 0;
      uStack_2a8._4_4_ = uStack_2a8._4_4_ & 0xffffff00;
      iStack_298 = 0;
      uStack_294 = 0;
      local_2a0 = &uStack_294;
      local_288 = 0;
      local_284[0] = 0;
      local_278 = 0;
      local_274[0] = 0;
      uStack_290 = SUB86(local_284,0);
      uStack_28a = (undefined2)((ulong)local_284 >> 0x30);
      local_280 = local_274;
      local_80 = "*";
      uStack_78._0_4_ = 1;
                    /* try { // try from 009ee1f4 to 009ee1ff has its CatchHandler @ 009f1e80 */
      FUN_0121cc9c(&local_2b0,&local_80);
      local_80 = "Accept-Language";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xf);
                    /* try { // try from 009ee218 to 009ee21f has its CatchHandler @ 009f1e7c */
      FUN_0121cc9c(&local_2a0,&local_80);
                    /* try { // try from 009ee224 to 009ee2b3 has its CatchHandler @ 009f1f48 */
      FUN_0121cbc8(&uStack_290,&local_90,0,0x7fffffff);
      if (*(int *)(param_1 + 0x838) == *(int *)(param_1 + 0x83c)) {
        FUN_00a00058(puVar2,*(int *)(param_1 + 0x838),0,&local_2b0,1);
      }
      else {
        FUN_009fff7c(puVar2,&local_2b0);
      }
      FUN_0121c4d4(&local_280);
      FUN_0121c4d4(&uStack_290);
      FUN_0121c4d4(&local_2a0);
      FUN_0121c4d4(&local_2b0);
    }
    FUN_0121c4d4(&local_90);
  }
  lVar19 = 0;
  while( true ) {
    local_2b0 = "headers";
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,7);
                    /* try { // try from 009ee46c to 009ee493 has its CatchHandler @ 009f26e0 */
    uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
    if (((int)uVar12 < 0) || (lVar20 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar20 == 0)) {
      lVar20 = FUN_0122c33c();
    }
    if (*(int *)(lVar20 + 0x18) <= lVar19) break;
    local_2b0 = "headers";
    uStack_2a8._0_4_ = 7;
                    /* try { // try from 009ee4a8 to 009ee4cf has its CatchHandler @ 009f26d8 */
    uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
    if (((int)uVar12 < 0) || (lVar20 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar20 == 0)) {
      lVar20 = FUN_0122c33c();
    }
    puVar25 = *(undefined8 **)(*(long *)(lVar20 + 0x10) + lVar19 * 8);
    piVar29 = (int *)*puVar25;
    if ((piVar29[-1] == 6) && (*piVar29 == 0x64616568 && (short)piVar29[1] == 0x7265)) {
      puVar25 = puVar25 + 4;
      uStack_2a8._0_4_ = 0;
      uStack_2a8._4_4_ = uStack_2a8._4_4_ & 0xffffff00;
      iStack_298 = 0;
      local_4c0 = "method";
      uStack_294 = 0;
      local_288 = 0;
      uStack_290 = SUB86(local_284,0);
      uStack_28a = (undefined2)((ulong)local_284 >> 0x30);
      local_284[0] = 0;
      local_278 = 0;
      local_274[0] = 0;
      local_4b8 = 6;
                    /* try { // try from 009ee558 to 009ee587 has its CatchHandler @ 009f26bc */
      local_2b0 = (char *)((long)&uStack_2a8 + 4);
      local_2a0 = &uStack_294;
      local_280 = local_274;
      lVar20 = FUN_008f6710(puVar25,&local_4c0);
      pcVar22 = *(char **)(lVar20 + 8);
      local_80 = "";
      if (pcVar22 != (char *)0x0) {
        local_80 = pcVar22;
      }
      uStack_78._0_4_ = *(undefined4 *)(pcVar22 + -4);
      FUN_0121cc9c(&local_2b0,&local_80);
      local_4d0 = &DAT_0028ce4e;
      local_4c8 = 4;
                    /* try { // try from 009ee59c to 009ee5cb has its CatchHandler @ 009f26b8 */
      lVar20 = FUN_008f6710(puVar25,&local_4d0);
      pcVar22 = *(char **)(lVar20 + 8);
      local_80 = "";
      if (pcVar22 != (char *)0x0) {
        local_80 = pcVar22;
      }
      uStack_78._0_4_ = *(int *)(pcVar22 + -4);
      FUN_0121cc9c(&local_2a0,&local_80);
      local_4e0 = "value";
      local_4d8 = 5;
                    /* try { // try from 009ee5e0 to 009ee60f has its CatchHandler @ 009f26b4 */
      lVar20 = FUN_008f6710(puVar25,&local_4e0);
      pcVar22 = *(char **)(lVar20 + 8);
      local_80 = "";
      if (pcVar22 != (char *)0x0) {
        local_80 = pcVar22;
      }
      uStack_78._0_4_ = *(int *)(pcVar22 + -4);
      FUN_0121cc9c(&uStack_290,&local_80);
      local_4f0 = "responseCode";
      local_4e8 = 0xc;
                    /* try { // try from 009ee624 to 009ee653 has its CatchHandler @ 009f26b0 */
      lVar20 = FUN_008f6710(puVar25,&local_4f0);
      pcVar22 = *(char **)(lVar20 + 8);
      local_80 = "";
      if (pcVar22 != (char *)0x0) {
        local_80 = pcVar22;
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
      FUN_0121cc9c(&local_280,&local_80);
      if (((int)uStack_2a8 != 0) && (iStack_298 != 0)) {
        if (*(int *)(param_1 + 0x838) == *(int *)(param_1 + 0x83c)) {
                    /* try { // try from 009ee42c to 009ee43f has its CatchHandler @ 009f26ac */
          FUN_00a00058(puVar2,*(int *)(param_1 + 0x838),0,&local_2b0,1);
        }
        else {
                    /* try { // try from 009ee67c to 009ee687 has its CatchHandler @ 009f26ac */
          FUN_009fff7c(puVar2,&local_2b0);
        }
      }
      FUN_0121c4d4(&local_280);
      FUN_0121c4d4(&uStack_290);
      FUN_0121c4d4(&local_2a0);
      FUN_0121c4d4(&local_2b0);
    }
    lVar19 = lVar19 + 1;
  }
  local_4f8 = 0x23;
  local_500 = "enableIncorrectLegacy2xxAckBehavior";
                    /* try { // try from 009ee6a0 to 009ee6ab has its CatchHandler @ 009f2070 */
  bVar10 = FUN_009f2f44(param_1,&local_500);
  local_510 = "enableRetryOnNetworkParametersChangeWhileInitiatingOutgoingCall";
  *(byte *)(param_1 + 0x104c) = bVar10 & 1;
  local_508 = 0x3f;
                    /* try { // try from 009ee6cc to 009ee6d7 has its CatchHandler @ 009f2068 */
  bVar10 = FUN_009f34c8(param_1,&local_510);
  *(byte *)(param_1 + 0x104d) = bVar10 & 1;
  local_520 = "enableDnsNaptrForInterdomainCalls";
  local_518 = 0x21;
                    /* try { // try from 009ee6fc to 009ee707 has its CatchHandler @ 009f2060 */
  bVar10 = FUN_009f2f44(param_1,&local_520);
  *(byte *)(param_1 + 0x104e) = bVar10 & 1;
  local_530 = "enableChangingRemoteContactViaUpdateRequest";
  local_528 = 0x2b;
                    /* try { // try from 009ee724 to 009ee72f has its CatchHandler @ 009f2058 */
  bVar10 = FUN_009f34c8(param_1,&local_530);
  *(byte *)(param_1 + 0x104f) = bVar10 & 1;
  local_540 = "rememberRegistrationState";
  local_538 = 0x19;
                    /* try { // try from 009ee74c to 009ee757 has its CatchHandler @ 009f2050 */
  uVar18 = FUN_009f34c8(param_1,&local_540);
  if ((uVar18 & 1) == 0) {
    local_550 = "useGruu";
    local_548 = 7;
                    /* try { // try from 009ee778 to 009ee783 has its CatchHandler @ 009f1edc */
    bVar10 = FUN_009f2f44(param_1,&local_550);
  }
  else {
    bVar10 = 1;
  }
  *(byte *)(param_1 + 0x844) = bVar10 & 1;
  local_560 = "staleVia";
  local_558 = 8;
                    /* try { // try from 009ee7a0 to 009ee7ab has its CatchHandler @ 009f2048 */
  bVar10 = FUN_009f2f44(param_1,&local_560);
  *(byte *)(param_1 + 0x845) = bVar10 & 1;
  local_2b0 = "restrictUserAgent";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
                    /* try { // try from 009ee7c8 to 009ee80f has its CatchHandler @ 009f2404 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x848,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "restrictServer";
                    /* try { // try from 009ee824 to 009ee86b has its CatchHandler @ 009f23fc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x858,&local_2b0);
  *(undefined4 *)(param_1 + 0x950) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "videoMinKbpsWifi";
                    /* try { // try from 009ee884 to 009ee8e3 has its CatchHandler @ 009f23f4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051de8(&local_90,0,0xffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x950);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x950) = iVar13;
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x950) = 0x40;
  }
  *(undefined4 *)(param_1 + 0x954) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "videoMaxKbpsWifi";
                    /* try { // try from 009ee918 to 009ee977 has its CatchHandler @ 009f23ec */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051de8(&local_90,0,0xffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x954);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x954) = iVar13;
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x954) = 0x180;
  }
  *(undefined4 *)(param_1 + 0x9c8) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "videoMinKbps3G";
                    /* try { // try from 009ee9ac to 009eea0b has its CatchHandler @ 009f23e4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051de8(&local_90,0,0xffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x9c8);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x9c8) = iVar13;
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x9c8) = 0x40;
  }
  *(undefined4 *)(param_1 + 0x9cc) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "videoMaxKbps3G";
                    /* try { // try from 009eea40 to 009eea9f has its CatchHandler @ 009f23dc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051de8(&local_90,0,0xffffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x9cc);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x9cc) = iVar13;
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x9cc) = 0xc0;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
  local_2b0 = "videoDimsWifi";
                    /* try { // try from 009eead0 to 009eeb13 has its CatchHandler @ 009f23d4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar19 + 8);
  local_570 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_570 = puVar23;
  }
  local_568 = puVar23[-1];
  iVar14 = FUN_00d06c60(&local_570);
  iVar13 = 2;
  if (iVar14 != 0) {
    iVar13 = iVar14;
  }
  *(int *)(param_1 + 0x958) = iVar13;
  local_2b0 = "videoDims3G";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xb);
                    /* try { // try from 009eeb38 to 009eeb7b has its CatchHandler @ 009f23cc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  puVar23 = *(undefined4 **)(lVar19 + 8);
  local_580 = &DAT_002bc31a;
  if (puVar23 != (undefined4 *)0x0) {
    local_580 = puVar23;
  }
  local_578 = puVar23[-1];
  iVar14 = FUN_00d06c60(&local_580);
  iVar13 = 2;
  if (iVar14 != 0) {
    iVar13 = iVar14;
  }
  *(undefined4 *)(param_1 + 0x95c) = 0;
  *(int *)(param_1 + 0x9d0) = iVar13;
  local_2b0 = "videoFPSWifi";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009eeba4 to 009eec03 has its CatchHandler @ 009f23c4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x95c);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x95c) = iVar13;
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x95c) = 0xf;
  }
  *(undefined4 *)(param_1 + 0x9d4) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,10);
  local_2b0 = "videoFPS3G";
                    /* try { // try from 009eec38 to 009eec97 has its CatchHandler @ 009f23bc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    iVar13 = *(int *)(param_1 + 0x9d4);
  }
  else {
    iVar13 = (int)local_90;
    *(int *)(param_1 + 0x9d4) = iVar13;
  }
  if (iVar13 == 0) {
    *(undefined4 *)(param_1 + 0x9d4) = 0xf;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "autoSendVideo3G";
                    /* try { // try from 009eecc8 to 009eeceb has its CatchHandler @ 009f22b0 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar19 + 8) + -4) == 1) {
    cVar8 = **(char **)(lVar19 + 8);
    if (cVar8 == '0') {
      uVar12 = 2;
    }
    else {
      uVar12 = (uint)(cVar8 == '1');
    }
  }
  else {
    uVar12 = 0;
  }
  *(uint *)(param_1 + 0x9d8) = uVar12;
  local_2b0 = "autoSendVideoWifi";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
                    /* try { // try from 009eed38 to 009eed5b has its CatchHandler @ 009f22a8 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar19 + 8) + -4) == 1) {
    cVar8 = **(char **)(lVar19 + 8);
    if (cVar8 == '0') {
      uVar12 = 2;
    }
    else {
      uVar12 = (uint)(cVar8 == '1');
    }
  }
  else {
    uVar12 = 0;
  }
  *(uint *)(param_1 + 0x960) = uVar12;
  local_2b0 = "autoReceiveVideo3G";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
                    /* try { // try from 009eeda8 to 009eedcb has its CatchHandler @ 009f22a0 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar19 + 8) + -4) == 1) {
    cVar8 = **(char **)(lVar19 + 8);
    if (cVar8 == '0') {
      uVar12 = 2;
    }
    else {
      uVar12 = (uint)(cVar8 == '1');
    }
  }
  else {
    uVar12 = 0;
  }
  *(uint *)(param_1 + 0x9dc) = uVar12;
  local_2b0 = "autoReceiveVideoWifi";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x14);
                    /* try { // try from 009eee18 to 009eee3b has its CatchHandler @ 009f2298 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar19 + 8) + -4) == 1) {
    cVar8 = **(char **)(lVar19 + 8);
    if (cVar8 == '0') {
      uVar12 = 2;
    }
    else {
      uVar12 = (uint)(cVar8 == '1');
    }
  }
  else {
    uVar12 = 0;
  }
  *(uint *)(param_1 + 0x964) = uVar12;
  local_590 = "needsRegistrationToCallOut";
  local_588 = 0x1a;
                    /* try { // try from 009eee88 to 009eee93 has its CatchHandler @ 009f2040 */
  bVar10 = FUN_009f2f44(param_1,&local_590);
  *(byte *)(param_1 + 0xa30) = bVar10 & 1;
  local_2b0 = "natTraversal";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009eeeb0 to 009eeef7 has its CatchHandler @ 009f23b4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xa38,&local_2b0);
  if (*(int *)(param_1 + 0xa40) == 0) {
    uStack_2a8._0_4_ = 3;
    local_2b0 = "off";
                    /* try { // try from 009eef14 to 009eef1f has its CatchHandler @ 009f1e8c */
    FUN_0121cc9c(param_1 + 0xa38,&local_2b0);
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x26);
  local_2b0 = "iceMaxCandidatePairCountPerMediaStream";
                    /* try { // try from 009eef34 to 009eef7b has its CatchHandler @ 009f23ac */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xa48,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x18);
  local_2b0 = "iceDefaultCandidateOrder";
                    /* try { // try from 009eef90 to 009eefd7 has its CatchHandler @ 009f23a4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xa58,&local_2b0);
  local_598 = 0xd;
  local_5a0 = "sendAudioBack";
                    /* try { // try from 009eefec to 009eeff7 has its CatchHandler @ 009f2038 */
  bVar10 = FUN_009f34c8(param_1,&local_5a0);
  *(byte *)(param_1 + 0xa68) = bVar10 & 1;
  local_2b0 = "presenceMethod";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
                    /* try { // try from 009ef014 to 009ef037 has its CatchHandler @ 009f2290 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  piVar29 = *(int **)(lVar19 + 8);
  if (piVar29[-1] != 0) {
    FUN_013a0a00(1,piVar29 + -2);
    if (piVar29[-1] == 7) {
      if (*piVar29 == 0x6c627570 && *(int *)((long)piVar29 + 3) == 0x6873696c) {
        uVar11 = 1;
        goto LAB_009ef0c4;
      }
    }
    else if ((piVar29[-1] == 3) &&
            ((short)*piVar29 == 0x3270 && *(char *)((long)piVar29 + 2) == 'p')) {
      uVar11 = 2;
      goto LAB_009ef0c4;
    }
  }
  uVar11 = 0;
LAB_009ef0c4:
  *(undefined4 *)(param_1 + 0x304) = uVar11;
  local_2b0 = "xcapUrl";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,7);
                    /* try { // try from 009ef0dc to 009ef123 has its CatchHandler @ 009f2398 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x318,&local_2b0);
  local_5a8 = 0xf;
  local_5b0 = "xcapUsesSipAuth";
                    /* try { // try from 009ef138 to 009ef143 has its CatchHandler @ 009f2034 */
  bVar10 = FUN_009f34c8(param_1,&local_5b0);
  *(byte *)(param_1 + 0x328) = bVar10 & 1;
  local_2b0 = "xcapUsername";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009ef160 to 009ef1a7 has its CatchHandler @ 009f2394 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x330,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "xcapPassword";
                    /* try { // try from 009ef1bc to 009ef203 has its CatchHandler @ 009f2390 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x340,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "xcapUserIdentifier";
                    /* try { // try from 009ef218 to 009ef25f has its CatchHandler @ 009f238c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x350,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x13);
  local_2b0 = "xcapResourceListDoc";
                    /* try { // try from 009ef274 to 009ef2bb has its CatchHandler @ 009f2388 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x360,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x14);
  local_2b0 = "xcapPresenceRulesDoc";
                    /* try { // try from 009ef2d0 to 009ef317 has its CatchHandler @ 009f2384 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x370,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "xcapRlsServicesDoc";
                    /* try { // try from 009ef32c to 009ef373 has its CatchHandler @ 009f2380 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x380,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x14);
  local_2b0 = "xcapResourceListAuid";
                    /* try { // try from 009ef388 to 009ef3cf has its CatchHandler @ 009f237c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x390,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x15);
  local_2b0 = "xcapPresenceRulesAuid";
                    /* try { // try from 009ef3e4 to 009ef42b has its CatchHandler @ 009f2378 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x3a0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x13);
  local_2b0 = "xcapRlsServicesAuid";
                    /* try { // try from 009ef440 to 009ef487 has its CatchHandler @ 009f2374 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x3b0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "contactListStorage";
                    /* try { // try from 009ef49c to 009ef4e3 has its CatchHandler @ 009f2370 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x308,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1c);
  local_2b0 = "xcapDefaultSubscribeListName";
                    /* try { // try from 009ef4f8 to 009ef53f has its CatchHandler @ 009f236c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x3c0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1b);
  local_2b0 = "xcapDefaultSubscribeListUri";
                    /* try { // try from 009ef554 to 009ef59b has its CatchHandler @ 009f2368 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x3d0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
  local_2b0 = "msrp_host";
                    /* try { // try from 009ef5b0 to 009ef5f7 has its CatchHandler @ 009f2364 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x408,&local_2b0);
  local_5b8 = 0xf;
  local_5c0 = "msrpUsesSipAuth";
                    /* try { // try from 009ef60c to 009ef617 has its CatchHandler @ 009f2030 */
  bVar10 = FUN_009f34c8(param_1,&local_5c0);
  *(byte *)(param_1 + 0x418) = bVar10 & 1;
  local_5d0 = "msrpUsesTcp";
  local_5c8 = 0xb;
                    /* try { // try from 009ef634 to 009ef63f has its CatchHandler @ 009f202c */
  bVar10 = FUN_009f2f44(param_1,&local_5d0);
  *(byte *)(param_1 + 0x440) = bVar10 & 1;
  local_2b0 = "msrpUsername";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009ef65c to 009ef6a3 has its CatchHandler @ 009f2360 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x420,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "msrpPassword";
                    /* try { // try from 009ef6b8 to 009ef6ff has its CatchHandler @ 009f235c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x430,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x16);
  local_2b0 = "andrexenMediaUploadUrl";
                    /* try { // try from 009ef714 to 009ef75b has its CatchHandler @ 009f2358 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x498,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "xcapRlsVariant";
                    /* try { // try from 009ef770 to 009ef793 has its CatchHandler @ 009f228c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  psVar30 = *(short **)(lVar19 + 8);
  if (((*(int *)(psVar30 + -2) == 0) || (FUN_013a0a00(1,psVar30 + -4), *(int *)(psVar30 + -2) != 3))
     || (*psVar30 != 0x6372 || (char)psVar30[1] != 's')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  *(undefined4 *)(param_1 + 0x3e0) = uVar11;
  *(undefined4 *)(param_1 + 0xa6c) = 0;
  local_2b0 = "maxNonceChangeCountWithoutStaleFlag";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x23);
                    /* try { // try from 009ef800 to 009ef85f has its CatchHandler @ 009f2354 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  local_90 = (void *)0x0;
  uStack_2a8._4_4_ = uStack_78._4_4_;
  local_80 = local_2b0;
  uStack_78._0_4_ = (int)uStack_2a8;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0xa6c) = (int)local_90;
  }
  local_5d8 = 0xb;
  local_5e0 = "wcb_enabled";
                    /* try { // try from 009ef88c to 009ef897 has its CatchHandler @ 009f2028 */
  uVar18 = FUN_009f2f44(param_1,&local_5e0);
  if ((uVar18 & 1) != 0) {
    uStack_78._0_4_ = 4;
    local_80 = "wcb_";
                    /* try { // try from 009ef8b0 to 009ef8bb has its CatchHandler @ 009f1ed8 */
    FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009ef8bc to 009ef8cf has its CatchHandler @ 009f1ed4 */
    FUN_007ffc94(&local_2b0,param_1,&local_90);
    FUN_0121cd54(param_1 + 0xc58,&local_2b0,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xc68,&local_2a0,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xc78,&uStack_290,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xc88,&local_280,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xc98,auStack_270,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xca8,auStack_260,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0xcb8,auStack_250,0,0x7fffffff);
    *(ulong *)(param_1 + 0xcc8) = CONCAT35(uStack_23b,local_240);
    *(ulong *)(param_1 + 0xccd) = CONCAT53(uStack_238,uStack_23b);
    FUN_0121c4d4(auStack_250);
    FUN_0121c4d4(auStack_260);
    FUN_0121c4d4(auStack_270);
    FUN_0121c4d4(&local_280);
    FUN_0121c4d4(&uStack_290);
    FUN_0121c4d4(&local_2a0);
    FUN_0121c4d4(&local_2b0);
    FUN_0121c4d4(&local_90);
  }
  local_5e8 = 0xb;
  local_5f0 = "cth_enabled";
                    /* try { // try from 009ef9ec to 009ef9f7 has its CatchHandler @ 009f2024 */
  bVar10 = FUN_009f2f44(param_1,&local_5f0);
  local_2b0 = "cth_dialString";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  *(byte *)(param_1 + 0x868) = bVar10 & 1;
                    /* try { // try from 009efa18 to 009efa5f has its CatchHandler @ 009f2350 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,*(undefined4 *)(pcVar22 + -4));
  FUN_0121cc9c(param_1 + 0x870,&local_2b0);
  local_5f8 = 0xe;
  local_600 = "cth_ws_enabled";
                    /* try { // try from 009efa74 to 009efa7f has its CatchHandler @ 009f2020 */
  uVar18 = FUN_009f2f44(param_1,&local_600);
  if ((uVar18 & 1) != 0) {
    uStack_78._0_4_ = 7;
    local_80 = "cth_ws_";
                    /* try { // try from 009efa98 to 009efaa3 has its CatchHandler @ 009f1ed0 */
    FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009efaa4 to 009efabb has its CatchHandler @ 009f1ecc */
    FUN_007ffc94(&local_2b0,param_1,&local_90);
    FUN_0121cd54(param_1 + 0x880,&local_2b0,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0x890,&local_2a0,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0x8a0,&uStack_290,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0x8b0,&local_280,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0x8c0,auStack_270,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0x8d0,auStack_260,0,0x7fffffff);
    FUN_0121cd54(param_1 + 0x8e0,auStack_250,0,0x7fffffff);
    *(ulong *)(param_1 + 0x8f0) = CONCAT35(uStack_23b,local_240);
    *(ulong *)(param_1 + 0x8f5) = CONCAT53(uStack_238,uStack_23b);
    FUN_0121c4d4(auStack_250);
    FUN_0121c4d4(auStack_260);
    FUN_0121c4d4(auStack_270);
    FUN_0121c4d4(&local_280);
    FUN_0121c4d4(&uStack_290);
    FUN_0121c4d4(&local_2a0);
    FUN_0121c4d4(&local_2b0);
    FUN_0121c4d4(&local_90);
    if ((*(int *)(param_1 + 0x8f4) == 0) && (*(int *)(param_1 + 0x878) != 0)) {
      *(undefined4 *)(param_1 + 0x8f4) = 10;
    }
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "durationAccounting";
                    /* try { // try from 009efbf0 to 009efc37 has its CatchHandler @ 009f234c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x448,&local_2b0);
  local_608 = 0x12;
  local_610 = "pushInfoInRegister";
                    /* try { // try from 009efc4c to 009efc57 has its CatchHandler @ 009f201c */
  bVar10 = FUN_009f2f44(param_1,&local_610);
  local_620 = "useGruu";
  *(byte *)(param_1 + 0x458) = bVar10 & 1;
  local_618 = 7;
                    /* try { // try from 009efc6c to 009efc77 has its CatchHandler @ 009f2018 */
  bVar10 = FUN_009f2f44(param_1,&local_620);
  *(byte *)(param_1 + 0x459) = bVar10 & 1;
  local_2b0 = "gruuUuid";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,8);
                    /* try { // try from 009efc94 to 009efcdb has its CatchHandler @ 009f2348 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x460,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,9);
  local_2b0 = "gruuRegId";
                    /* try { // try from 009efcf0 to 009efd37 has its CatchHandler @ 009f2344 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x470,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x10);
  local_2b0 = "periodicRingtone";
                    /* try { // try from 009efd4c to 009efd93 has its CatchHandler @ 009f2340 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x488,&local_2b0);
  *(undefined4 *)(param_1 + 0x480) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x16);
  local_2b0 = "periodicRingtonePeriod";
                    /* try { // try from 009efdac to 009efe0b has its CatchHandler @ 009f233c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x480) = (int)local_90;
  }
  local_628 = 0x15;
  local_630 = "smartContactsEnabled2";
                    /* try { // try from 009efe34 to 009efe3f has its CatchHandler @ 009f2014 */
  bVar10 = FUN_009f2f44(param_1,&local_630);
  *(byte *)(param_1 + 0x900) = bVar10 & 1;
  local_2b0 = "smartContactsNetId";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
                    /* try { // try from 009efe5c to 009efea3 has its CatchHandler @ 009f2338 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x908,&local_2b0);
  if (*(int *)(param_1 + 0x910) == 0) {
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,4);
    local_2b0 = "host";
                    /* try { // try from 009efec0 to 009eff07 has its CatchHandler @ 009f1f60 */
    uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
    if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    pcVar22 = *(char **)(lVar19 + 8);
    local_2b0 = "";
    if (pcVar22 != (char *)0x0) {
      local_2b0 = pcVar22;
    }
    uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
    FUN_0121cc9c(param_1 + 0x908,&local_2b0);
  }
  local_638 = 0x21;
  local_640 = "smartContactsCapsReportingEnabled";
                    /* try { // try from 009eff1c to 009eff27 has its CatchHandler @ 009f2010 */
  bVar10 = FUN_009f2f44(param_1,&local_640);
  *(byte *)(param_1 + 0x901) = bVar10 & 1;
  local_650 = "ciscoRegisterRefresh";
  local_648 = 0x14;
                    /* try { // try from 009eff44 to 009eff4f has its CatchHandler @ 009f200c */
  bVar10 = FUN_009f2f44(param_1,&local_650);
  *(byte *)(param_1 + 0x6a8) = bVar10 & 1;
  local_2b0 = "ciscoModelId";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
                    /* try { // try from 009eff6c to 009effb3 has its CatchHandler @ 009f2334 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x6b0,&local_2b0);
  local_658 = 9;
  local_660 = "ciscoHold";
                    /* try { // try from 009effc8 to 009effd3 has its CatchHandler @ 009f2008 */
  bVar10 = FUN_009f2f44(param_1,&local_660);
  *(byte *)(param_1 + 0x6a9) = bVar10 & 1;
  local_670 = "ciscoSessionPersistency";
  local_668 = 0x17;
                    /* try { // try from 009efff0 to 009efffb has its CatchHandler @ 009f2004 */
  bVar10 = FUN_009f2f44(param_1,&local_670);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x17);
  *(byte *)(param_1 + 0x6c0) = bVar10 & 1;
  local_2b0 = "ciscoRedundantRouteSets";
                    /* try { // try from 009f0014 to 009f0037 has its CatchHandler @ 009f2288 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  if (0 < *(int *)(lVar19 + 0x18)) {
    lVar20 = 0;
    do {
                    /* try { // try from 009f0090 to 009f0097 has its CatchHandler @ 009f26d0 */
      FUN_0122ab08(&local_90);
      lVar16 = *(long *)(*(long *)(lVar19 + 0x10) + lVar20 * 8);
      if (0 < *(int *)(lVar16 + 0x18)) {
        lVar34 = 0;
        do {
          local_688 = 4;
          local_690 = &DAT_0029e439;
                    /* try { // try from 009f00cc to 009f00fb has its CatchHandler @ 009f2700 */
          lVar21 = FUN_008f6710(*(long *)(*(long *)(lVar16 + 0x10) + lVar34 * 8) + 0x20,&local_690);
          puVar23 = *(undefined4 **)(lVar21 + 8);
          local_680 = &DAT_002bc31a;
          if (puVar23 != (undefined4 *)0x0) {
            local_680 = puVar23;
          }
          local_678 = puVar23[-1];
          FUN_010a4c58(&local_2b0,&local_680,0);
          local_698 = 9;
          local_6a0 = "transport";
                    /* try { // try from 009f0118 to 009f014f has its CatchHandler @ 009f26e8 */
          lVar21 = FUN_008f6710(*(long *)(*(long *)(lVar16 + 0x10) + lVar34 * 8) + 0x20,&local_6a0);
          pcVar22 = *(char **)(lVar21 + 8);
          local_80 = "";
          if (pcVar22 != (char *)0x0) {
            local_80 = pcVar22;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
          FUN_00e0c3f0(&local_90,local_88 & 0xffffffff,&local_2b0,&local_80,0x100);
          FUN_0121c4d4(&local_288);
          FUN_0121c4d4(&local_2b0);
          lVar34 = lVar34 + 1;
        } while (lVar34 < *(int *)(lVar16 + 0x18));
      }
      iVar13 = *(int *)(param_1 + 0x6d0);
      if (iVar13 == *(int *)(param_1 + 0x6d4)) {
                    /* try { // try from 009f0064 to 009f0073 has its CatchHandler @ 009f26cc */
        FUN_00a008bc((long *)(param_1 + 0x6c8),(long)iVar13,0,&local_90);
      }
      else {
                    /* try { // try from 009f0188 to 009f018f has its CatchHandler @ 009f26cc */
        FUN_0122ad9c(*(long *)(param_1 + 0x6c8) + (long)iVar13 * 0x10,&local_90);
        *(int *)(param_1 + 0x6d0) = *(int *)(param_1 + 0x6d0) + 1;
      }
      thunk_FUN_0122acec(&local_90);
      lVar20 = lVar20 + 1;
    } while (lVar20 < *(int *)(lVar19 + 0x18));
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x2c);
  local_2b0 = "ciscoPauseBetweenActiveServerSelectionCycles";
                    /* try { // try from 009f01b8 to 009f0217 has its CatchHandler @ 009f2330 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if ((((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) && (0 < (int)local_90)) {
    *(int *)(param_1 + 0x6d8) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x2d);
  local_2b0 = "ciscoPauseBetweenStandbyServerSelectionCycles";
                    /* try { // try from 009f0248 to 009f02a7 has its CatchHandler @ 009f232c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if ((((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) && (0 < (int)local_90)) {
    *(int *)(param_1 + 0x6dc) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x30);
  local_2b0 = "ciscoPauseBetweenStandbyServerVerificationCycles";
                    /* try { // try from 009f02d8 to 009f0337 has its CatchHandler @ 009f2328 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if ((((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) && (0 < (int)local_90)) {
    *(int *)(param_1 + 0x6e0) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x2e);
  local_2b0 = "ciscoPauseBetweenFallbackServerSelectionCycles";
                    /* try { // try from 009f0368 to 009f03c7 has its CatchHandler @ 009f2324 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if ((((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) && (0 < (int)local_90)) {
    *(int *)(param_1 + 0x6e4) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x29);
  local_2b0 = "additionalResponseCodesForCalledPartyBusy";
                    /* try { // try from 009f03f8 to 009f042b has its CatchHandler @ 009f2320 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  FUN_009f42ac(&local_80,lVar19 + 8);
  uVar17 = uStack_78;
  pcVar22 = local_80;
  if ((char **)(param_1 + 0x6e8) != &local_80) {
    local_80 = (char *)0x0;
    uStack_78 = 0;
    pvVar31 = *(void **)(param_1 + 0x6e8);
    iVar13 = *(int *)(param_1 + 0x6f0);
    *(char **)(param_1 + 0x6e8) = pcVar22;
    iVar14 = *(int *)(param_1 + 0x6f4);
    *(undefined8 *)(param_1 + 0x6f0) = uVar17;
    if (iVar13 != 0) {
      plVar33 = (long *)((long)pvVar31 + (long)iVar13 * 8);
      do {
        plVar33 = plVar33 + -1;
        if (*(int *)(*plVar33 + -4) != 0) {
          pvVar32 = (void *)(*plVar33 + -8);
          iVar15 = FUN_013a0a00(0xffffffff,pvVar32);
          if (iVar15 == 1) {
            operator_delete__(pvVar32);
          }
        }
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (iVar14 != 0) {
      memset(pvVar31,0,(long)iVar14 << 3);
    }
    if (pvVar31 != (void *)0x0) {
      operator_delete__(pvVar31);
    }
  }
  if ((int)uStack_78 != 0) {
    iVar13 = (int)uStack_78;
    while( true ) {
      iVar13 = iVar13 + -1;
      lVar19 = (long)(int)uStack_78;
      uStack_78 = CONCAT44(uStack_78._4_4_,(int)(lVar19 + -1));
      if (*(int *)(*(long *)(local_80 + (lVar19 + -1) * 8) + -4) != 0) {
        pvVar31 = (void *)(*(long *)(local_80 + (lVar19 + -1) * 8) + -8);
        iVar14 = FUN_013a0a00(0xffffffff,pvVar31);
        if (iVar14 == 1) {
          operator_delete__(pvVar31);
        }
      }
      if (iVar13 == 0) break;
    }
  }
  if (uStack_78._4_4_ != 0) {
    memset(local_80,0,(long)uStack_78._4_4_ << 3);
  }
  if (local_80 != (char *)0x0) {
    operator_delete__(local_80);
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x26);
  local_2b0 = "additionalResponseCodesForUnauthorized";
                    /* try { // try from 009f055c to 009f058f has its CatchHandler @ 009f231c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  FUN_009f42ac(&local_80,lVar19 + 8);
  uVar17 = uStack_78;
  pcVar22 = local_80;
  if ((char **)(param_1 + 0x6f8) != &local_80) {
    local_80 = (char *)0x0;
    uStack_78 = 0;
    pvVar31 = *(void **)(param_1 + 0x6f8);
    iVar13 = *(int *)(param_1 + 0x700);
    *(char **)(param_1 + 0x6f8) = pcVar22;
    iVar14 = *(int *)(param_1 + 0x704);
    *(undefined8 *)(param_1 + 0x700) = uVar17;
    if (iVar13 != 0) {
      plVar33 = (long *)((long)pvVar31 + (long)iVar13 * 8);
      do {
        plVar33 = plVar33 + -1;
        if (*(int *)(*plVar33 + -4) != 0) {
          pvVar32 = (void *)(*plVar33 + -8);
          iVar15 = FUN_013a0a00(0xffffffff,pvVar32);
          if (iVar15 == 1) {
            operator_delete__(pvVar32);
          }
        }
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (iVar14 != 0) {
      memset(pvVar31,0,(long)iVar14 << 3);
    }
    if (pvVar31 != (void *)0x0) {
      operator_delete__(pvVar31);
    }
  }
  if ((int)uStack_78 != 0) {
    iVar13 = (int)uStack_78;
    while( true ) {
      iVar13 = iVar13 + -1;
      lVar19 = (long)(int)uStack_78;
      uStack_78 = CONCAT44(uStack_78._4_4_,(int)(lVar19 + -1));
      if (*(int *)(*(long *)(local_80 + (lVar19 + -1) * 8) + -4) != 0) {
        pvVar31 = (void *)(*(long *)(local_80 + (lVar19 + -1) * 8) + -8);
        iVar14 = FUN_013a0a00(0xffffffff,pvVar31);
        if (iVar14 == 1) {
          operator_delete__(pvVar31);
        }
      }
      if (iVar13 == 0) break;
    }
  }
  if (uStack_78._4_4_ != 0) {
    memset(local_80,0,(long)uStack_78._4_4_ << 3);
  }
  if (local_80 != (char *)0x0) {
    operator_delete__(local_80);
  }
  local_6a8 = 0x1d;
  local_6b0 = "sipInitiatedAutoAnswerEnabled";
                    /* try { // try from 009f06bc to 009f06c7 has its CatchHandler @ 009f2000 */
  bVar10 = FUN_009f2f44(param_1,&local_6b0);
  local_6b8 = 0x1d;
  local_6c0 = "appInitiatedAutoAnswerEnabled";
  *(byte *)(param_1 + 0x1020) = bVar10 & 1;
                    /* try { // try from 009f06e4 to 009f06ef has its CatchHandler @ 009f1ffc */
  bVar10 = FUN_009f2f44(param_1,&local_6c0);
  *(undefined4 *)(param_1 + 0x1024) = 0;
  *(byte *)(param_1 + 0x1021) = bVar10 & 1;
  local_2b0 = "autoAnswerTimeoutInSeconds";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1a);
                    /* try { // try from 009f0710 to 009f076f has its CatchHandler @ 009f2318 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x1024) = (int)local_90;
  }
  local_6c8 = 0xc;
  local_6d0 = "allowDnsAaaa";
                    /* try { // try from 009f0798 to 009f07a3 has its CatchHandler @ 009f1ff8 */
  bVar10 = FUN_009f34c8(param_1,&local_6d0);
  local_6e0 = "allowDnsAaaaOnSipis";
  *(byte *)(param_1 + 0x1028) = bVar10 & 1;
  local_6d8 = 0x13;
                    /* try { // try from 009f07c4 to 009f07cf has its CatchHandler @ 009f1ff4 */
  bVar10 = FUN_009f2f44(param_1,&local_6e0);
  *(byte *)(param_1 + 0x1029) = bVar10 & 1;
  local_6f0 = "allowToHeaderMismatch";
  local_6e8 = 0x15;
                    /* try { // try from 009f07ec to 009f07f7 has its CatchHandler @ 009f1ff0 */
  bVar10 = FUN_009f34c8(param_1,&local_6f0);
  *(byte *)(param_1 + 0x102a) = bVar10 & 1;
  local_700 = "allowEarlySessionForIncomingCalls";
  local_6f8 = 0x21;
                    /* try { // try from 009f0814 to 009f081f has its CatchHandler @ 009f1fec */
  bVar10 = FUN_009f2f44(param_1,&local_700);
  local_710 = "allowEarlySessionUpdates";
  local_708 = 0x18;
  *pbVar4 = bVar10 & 1;
                    /* try { // try from 009f0840 to 009f084b has its CatchHandler @ 009f1fe8 */
  bVar10 = FUN_009f2f44(param_1,&local_710);
  local_720 = "allowLiveOutgoingDataDuringOutgoingEarlySession";
  *(byte *)(param_1 + 0x102c) = bVar10 & 1;
  local_718 = 0x2f;
                    /* try { // try from 009f086c to 009f0877 has its CatchHandler @ 009f1fe4 */
  bVar10 = FUN_009f2f44(param_1,&local_720);
  *(byte *)(param_1 + 0x102d) = bVar10 & 1;
  local_730 = "useAvpf";
  local_728 = 7;
                    /* try { // try from 009f0894 to 009f089f has its CatchHandler @ 009f1fe0 */
  bVar10 = FUN_009f2f44(param_1,&local_730);
  *(byte *)(param_1 + 0x102e) = bVar10 & 1;
  local_2b0 = "maxTimeToWaitForWorkingNetworkInMilliseconds";
  *(undefined4 *)(param_1 + 0xa70) = 15000;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x2c);
                    /* try { // try from 009f08c4 to 009f0923 has its CatchHandler @ 009f2314 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  local_90 = (void *)0x0;
  uStack_2a8._4_4_ = uStack_78._4_4_;
  local_80 = local_2b0;
  uStack_78._0_4_ = (int)uStack_2a8;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0xa70) = (int)local_90;
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,0x11);
  local_80 = "pushTokenReporter";
                    /* try { // try from 009f094c to 009f0957 has its CatchHandler @ 009f1fdc */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009f0958 to 009f096b has its CatchHandler @ 009f1fcc */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xcd8,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xce8,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xcf8,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd08,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd18,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd28,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xd38,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xd48) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xd4d) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xe);
  local_2b0 = "messagePreview";
                    /* try { // try from 009f0a7c to 009f0acb has its CatchHandler @ 009f2310 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1030,&local_2b0);
  if (*(int *)(param_1 + 0x1038) == 0) {
    uStack_2a8._0_4_ = 4;
    local_2b0 = "full";
                    /* try { // try from 009f0ae8 to 009f0af3 has its CatchHandler @ 009f1e88 */
    FUN_0121cc9c(param_1 + 0x1030,&local_2b0);
  }
  local_738 = 0x16;
  local_740 = "ignoreRemoteUserDomain";
                    /* try { // try from 009f0b08 to 009f0b13 has its CatchHandler @ 009f1fc8 */
  bVar10 = FUN_009f34c8(param_1,&local_740);
  *(byte *)(param_1 + 0x1040) = bVar10 & 1;
  local_750 = "zrtpMitm";
  local_748 = 8;
                    /* try { // try from 009f0b30 to 009f0b3b has its CatchHandler @ 009f1fc4 */
  bVar10 = FUN_009f34c8(param_1,&local_750);
  *(byte *)(param_1 + 0x4b8) = bVar10 & 1;
  local_760 = "displayCacheMismatchInMitm";
  local_758 = 0x1a;
                    /* try { // try from 009f0b58 to 009f0b63 has its CatchHandler @ 009f1fc0 */
  bVar10 = FUN_009f34c8(param_1,&local_760);
  *(byte *)(param_1 + 0x4b9) = bVar10 & 1;
  local_770 = "zrtpCallerIdFeature";
  local_768 = 0x13;
                    /* try { // try from 009f0b80 to 009f0b8b has its CatchHandler @ 009f1fbc */
  bVar10 = FUN_009f34c8(param_1,&local_770);
  *(byte *)(param_1 + 0x4ba) = bVar10 & 1;
  local_780 = "enableWmsSemantic";
  local_778 = 0x11;
                    /* try { // try from 009f0ba8 to 009f0bb3 has its CatchHandler @ 009f1fb8 */
  bVar10 = FUN_009f2f44(param_1,&local_780);
  *(byte *)(param_1 + 0x4bb) = bVar10 & 1;
  local_790 = "enableRtcpMux";
  local_788 = 0xd;
                    /* try { // try from 009f0bd0 to 009f0bdb has its CatchHandler @ 009f1fb4 */
  bVar10 = FUN_009f2f44(param_1,&local_790);
  *(byte *)(param_1 + 0x4bc) = bVar10 & 1;
  local_7a0 = "useDiscoveredNamesToVerifyCertificates";
  local_798 = 0x26;
                    /* try { // try from 009f0bf8 to 009f0c03 has its CatchHandler @ 009f1fb0 */
  bVar10 = FUN_009f2f44(param_1,&local_7a0);
  *(byte *)(param_1 + 0x4bd) = bVar10 & 1;
  local_7b0 = "udpFromUnknownAddresses";
  local_7a8 = 0x17;
                    /* try { // try from 009f0c20 to 009f0c2b has its CatchHandler @ 009f1fac */
  bVar10 = FUN_009f34c8(param_1,&local_7b0);
  *(byte *)(param_1 + 0x4be) = bVar10 & 1;
  local_7c0 = "udpPingsToAllKnownAddresses";
  local_7b8 = 0x1b;
                    /* try { // try from 009f0c48 to 009f0c53 has its CatchHandler @ 009f1fa8 */
  bVar10 = FUN_009f2f44(param_1,&local_7c0);
  *(byte *)(param_1 + 0x4bf) = bVar10 & 1;
  local_80 = "initialProvisioning";
  uStack_78 = CONCAT44(uStack_78._4_4_,0x13);
                    /* try { // try from 009f0c70 to 009f0c7b has its CatchHandler @ 009f1fa4 */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009f0c7c to 009f0c8f has its CatchHandler @ 009f1fa0 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0x5a8,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x5b8,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x5c8,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x5d8,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x5e8,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x5f8,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x608,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0x618) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0x61d) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xb);
  local_2b0 = "extProvType";
                    /* try { // try from 009f0da0 to 009f0dc7 has its CatchHandler @ 009f2284 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  if ((*(int **)(lVar19 + 8))[-1] == 4) {
    bVar9 = **(int **)(lVar19 + 8) == 0x74667362;
  }
  else {
    bVar9 = false;
  }
  *(bool *)(param_1 + 0x584) = bVar9;
  local_2b0 = "bsftDeviceProfile";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x11);
                    /* try { // try from 009f0e0c to 009f0e53 has its CatchHandler @ 009f230c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x588,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "bsftConfigFileName";
                    /* try { // try from 009f0e68 to 009f0eaf has its CatchHandler @ 009f2308 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x598,&local_2b0);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = "extProv";
                    /* try { // try from 009f0ec4 to 009f0ecf has its CatchHandler @ 009f1f9c */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009f0ed0 to 009f0ee3 has its CatchHandler @ 009f1f98 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0x628,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x638,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x648,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x658,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x668,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x678,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x688,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0x698) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0x69d) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  *(undefined4 *)(param_1 + 0x580) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xf);
  local_2b0 = "extProvInterval";
                    /* try { // try from 009f0ff8 to 009f105b has its CatchHandler @ 009f2304 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) == 0) || ((int)uStack_78 != 0)) {
    uVar12 = *(uint *)(param_1 + 0x580);
  }
  else {
    uVar12 = (uint)local_90;
    *(uint *)(param_1 + 0x580) = uVar12;
  }
  uVar28 = uVar12;
  if (uVar12 < 0x1f) {
    uVar28 = 0x1e;
  }
  if ((int)uVar12 < 1) {
    uVar28 = 0;
  }
  *(undefined4 *)(param_1 + 0x1044) = 2;
  local_2b0 = "rateCheckMinNumberLength";
  *(uint *)(param_1 + 0x580) = uVar28;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x18);
                    /* try { // try from 009f10a4 to 009f1103 has its CatchHandler @ 009f2300 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(int *)(pcVar22 + -4);
  local_90 = (void *)0x0;
  uStack_2a8._4_4_ = uStack_78._4_4_;
  local_80 = local_2b0;
  uStack_78._0_4_ = (int)uStack_2a8;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x1044) = (int)local_90;
  }
  uStack_78 = CONCAT44(uStack_78._4_4_,0x18);
  local_80 = "pushNotificationReporter";
                    /* try { // try from 009f112c to 009f1137 has its CatchHandler @ 009f1f94 */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 009f1138 to 009f114b has its CatchHandler @ 009f1f90 */
  FUN_007ffc94(&local_2b0,param_1,&local_90);
  FUN_0121cd54(param_1 + 0xdd8,&local_2b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xde8,&local_2a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xdf8,&uStack_290,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe08,&local_280,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe18,auStack_270,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe28,auStack_260,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xe38,auStack_250,0,0x7fffffff);
  *(ulong *)(param_1 + 0xe48) = CONCAT35(uStack_23b,local_240);
  *(ulong *)(param_1 + 0xe4d) = CONCAT53(uStack_238,uStack_23b);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_0121c4d4(auStack_270);
  FUN_0121c4d4(&local_280);
  FUN_0121c4d4(&uStack_290);
  FUN_0121c4d4(&local_2a0);
  FUN_0121c4d4(&local_2b0);
  FUN_0121c4d4(&local_90);
  local_7c8 = 0x18;
  local_7d0 = "createCallthroughContact";
                    /* try { // try from 009f125c to 009f1267 has its CatchHandler @ 009f1f8c */
  bVar10 = FUN_009f34c8(param_1,&local_7d0);
  local_7e0 = "requiresRegistrationForOutgoingCalls";
  *(byte *)(param_1 + 0x1048) = bVar10 & 1;
  local_7d8 = 0x24;
                    /* try { // try from 009f1288 to 009f1293 has its CatchHandler @ 009f1f88 */
  bVar10 = FUN_009f2f44(param_1,&local_7e0);
  *pbVar3 = bVar10 & 1;
  local_7f0 = "waitForRegistrationBeforeOtherRequests";
  local_7e8 = 0x26;
                    /* try { // try from 009f12b8 to 009f12c3 has its CatchHandler @ 009f1f84 */
  bVar10 = FUN_009f2f44(param_1,&local_7f0);
  *(byte *)(param_1 + 0x104a) = bVar10 & 1;
  local_800 = "honorAllowHeader";
  local_7f8 = 0x10;
                    /* try { // try from 009f12e0 to 009f12eb has its CatchHandler @ 009f1f80 */
  bVar10 = FUN_009f2f44(param_1,&local_800);
  *(byte *)(param_1 + 0x104b) = bVar10 & 1;
  local_2b0 = "siplibInterop";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
                    /* try { // try from 009f1308 to 009f132b has its CatchHandler @ 009f2280 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  psVar26 = *(short **)(lVar19 + 8);
  if ((*(int *)(psVar26 + -2) == 3) && (*psVar26 == 0x6d69 && (char)psVar26[1] == 's')) {
    uVar11 = 2;
  }
  else {
    local_2b0 = "siplibInterop";
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
                    /* try { // try from 009f1368 to 009f138b has its CatchHandler @ 009f2264 */
    uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
    if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    piVar27 = *(int **)(lVar19 + 8);
    if ((piVar27[-1] == 5) && (*piVar27 == 0x63736963 && (char)piVar27[1] == 'o')) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x1088) = uVar11;
  local_2b0 = "addressSubstitute.ipv4";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x16);
                    /* try { // try from 009f145c to 009f147f has its CatchHandler @ 009f227c */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  iVar13 = *(int *)(*(long *)(lVar19 + 8) + -4);
  if (iVar13 == 0) {
    local_818 = 0xb;
    local_820 = "10.20.30.40";
                    /* try { // try from 009f14c0 to 009f14d3 has its CatchHandler @ 009f1e84 */
    FUN_010a4c58(&local_2b0,&local_820,0);
  }
  else {
                    /* try { // try from 009f1494 to 009f14a7 has its CatchHandler @ 009f1f44 */
    local_810 = *(long *)(lVar19 + 8);
    local_808 = iVar13;
    FUN_010a4c58(&local_2b0,&local_810,0);
  }
  FUN_0121cd54(param_1 + 0x1050,&local_2b0,0,0x7fffffff);
  *(ulong *)(param_1 + 0x106e) = CONCAT62(uStack_290,uStack_292);
  *(ulong *)(param_1 + 0x1068) =
       CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT14(uStack_294,iStack_298)));
  *(undefined1 **)(param_1 + 0x1060) = local_2a0;
  FUN_0121cd54(param_1 + 0x1078,&local_288,0,0x7fffffff);
  FUN_0121c4d4(&local_288);
  FUN_0121c4d4(&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1a);
  local_2b0 = "imssms_serviceCentreNumber";
                    /* try { // try from 009f153c to 009f1587 has its CatchHandler @ 009f22fc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x10a0,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x17);
  local_2b0 = "imssms_serviceCentreUri";
                    /* try { // try from 009f159c to 009f15e3 has its CatchHandler @ 009f22f8 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1090,&local_2b0);
  local_828 = 0x1a;
  local_830 = "imssms_requestStatusReport";
                    /* try { // try from 009f15f8 to 009f1603 has its CatchHandler @ 009f1f7c */
  bVar10 = FUN_009f2f44(param_1,&local_830);
  *(byte *)(param_1 + 0x10b4) = bVar10 & 1;
  local_2b0 = "imssms_nationalLanguageIdentifier";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x21);
                    /* try { // try from 009f1620 to 009f167f has its CatchHandler @ 009f22f4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x10b0) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x980) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,10);
  local_2b0 = "codec2Mode";
                    /* try { // try from 009f16ac to 009f170b has its CatchHandler @ 009f22f0 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x980) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x9f8) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xc);
  local_2b0 = "codec2Mode3G";
                    /* try { // try from 009f1738 to 009f1797 has its CatchHandler @ 009f22ec */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x9f8) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1a);
  local_2b0 = "isComposingRefreshInterval";
                    /* try { // try from 009f17c0 to 009f181f has its CatchHandler @ 009f22e8 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x548) = (int)local_90;
  }
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1b);
  local_2b0 = "acceptedMessageContentTypes";
                    /* try { // try from 009f1848 to 009f186b has its CatchHandler @ 009f2278 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  iVar13 = *(int *)(*(char **)(lVar19 + 8) + -4);
  if (iVar13 != 0) {
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,iVar13);
    local_90 = (void *)0x0;
    local_88 = 0;
    uStack_78 = CONCAT44(uStack_78._4_4_,1);
    local_80 = ",";
                    /* try { // try from 009f1898 to 009f18af has its CatchHandler @ 009f1f34 */
    local_2b0 = *(char **)(lVar19 + 8);
    FUN_0121bea4(&local_90,&local_2b0,&local_80,0x7fffffff,1);
    FUN_006ab910((undefined8 *)(param_1 + 0x550),&local_90);
    if ((int)local_88 != 0) {
      iVar13 = (int)local_88 + -1;
      local_88 = CONCAT44(local_88._4_4_,iVar13);
      FUN_0121c4d4((void *)((long)local_90 + (long)iVar13 * 0x10));
      for (; iVar13 != 0; iVar13 = iVar13 + -1) {
        lVar19 = (long)(int)local_88;
        local_88._4_4_ = (int)(local_88 >> 0x20);
        local_88 = CONCAT44(local_88._4_4_,(int)(lVar19 + -1));
        FUN_0121c4d4((void *)((long)local_90 + (lVar19 + -1) * 0x10));
      }
    }
    if (local_88._4_4_ != 0) {
      memset(local_90,0,(long)local_88._4_4_ << 4);
    }
    if (local_90 != (void *)0x0) {
      operator_delete__(local_90);
    }
  }
  local_838 = 0x1e;
  local_840 = "enableDispositionNotifications";
                    /* try { // try from 009f1934 to 009f193f has its CatchHandler @ 009f1f78 */
  bVar10 = FUN_009f2f44(param_1,&local_840);
  *(byte *)(param_1 + 0x560) = bVar10 & 1;
  local_850 = "msgLocalDeleteSupported";
  local_848 = 0x17;
                    /* try { // try from 009f195c to 009f1967 has its CatchHandler @ 009f1f74 */
  bVar10 = FUN_009f2f44(param_1,&local_850);
  *(byte *)(param_1 + 0x561) = bVar10 & 1;
  local_860 = "msgRemoteDeleteSupported";
  local_858 = 0x18;
                    /* try { // try from 009f1984 to 009f198f has its CatchHandler @ 009f1f70 */
  bVar10 = FUN_009f2f44(param_1,&local_860);
  *(byte *)(param_1 + 0x562) = bVar10 & 1;
  local_870 = "msgDeleteTrusted";
  local_868 = 0x10;
                    /* try { // try from 009f19ac to 009f19b7 has its CatchHandler @ 009f1f6c */
  bVar10 = FUN_009f2f44(param_1,&local_870);
  *(undefined4 *)(param_1 + 0x564) = 0;
  *(byte *)(param_1 + 0x563) = bVar10 & 1;
  local_2b0 = "maxMessageBodySize";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
                    /* try { // try from 009f19d8 to 009f1a37 has its CatchHandler @ 009f22e4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x564) = (int)local_90;
  }
  local_878 = 0x23;
  local_880 = "saveAndNotifyCallsAnsweredElseWhere";
                    /* try { // try from 009f1a60 to 009f1a6b has its CatchHandler @ 009f1f68 */
  bVar10 = FUN_009f34c8(param_1,&local_880);
  *(byte *)(param_1 + 0x10b8) = bVar10 & 1;
  local_2b0 = "broadsoft.url";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0xd);
                    /* try { // try from 009f1a88 to 009f1acf has its CatchHandler @ 009f22e0 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xfd8,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "broadsoft.username";
                    /* try { // try from 009f1ae4 to 009f1b2b has its CatchHandler @ 009f22dc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xfe8,&local_2b0);
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x12);
  local_2b0 = "broadsoft.password";
                    /* try { // try from 009f1b40 to 009f1b87 has its CatchHandler @ 009f22d8 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0xff8,&local_2b0);
  local_888 = 0x15;
  local_890 = "broadsoft.callthrough";
                    /* try { // try from 009f1b9c to 009f1ba7 has its CatchHandler @ 009f1f64 */
  bVar10 = FUN_009f2f44(param_1,&local_890);
  *(byte *)(param_1 + 0x1018) = bVar10 & 1;
  local_2b0 = "broadsoft.location[0].phoneNumber";
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x21);
                    /* try { // try from 009f1bc4 to 009f1c0b has its CatchHandler @ 009f22d4 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  uStack_2a8._0_4_ = *(undefined4 *)(pcVar22 + -4);
  FUN_0121cc9c(param_1 + 0x1008,&local_2b0);
  *(undefined4 *)puVar1 = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x14);
  local_2b0 = "mmmsgImageResolution";
                    /* try { // try from 009f1c24 to 009f1c83 has its CatchHandler @ 009f22d0 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)puVar1 = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x578) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1c);
  local_2b0 = "mmmsgMaxImageSizeInKilobytes";
                    /* try { // try from 009f1cb0 to 009f1d0f has its CatchHandler @ 009f22cc */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x578) = (int)local_90;
  }
  *(undefined4 *)(param_1 + 0x57c) = 0;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,0x1d);
  local_2b0 = "mmmsgMaxUploadSizeInKilobytes";
                    /* try { // try from 009f1d3c to 009f1d9b has its CatchHandler @ 009f22c8 */
  uVar12 = FUN_0122bc3c(plVar5,&local_2b0,0xffffffff);
  if (((int)uVar12 < 0) || (lVar19 = *(long *)(*plVar5 + (ulong)uVar12 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  pcVar22 = *(char **)(lVar19 + 8);
  local_2b0 = "";
  if (pcVar22 != (char *)0x0) {
    local_2b0 = pcVar22;
  }
  local_90 = (void *)0x0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(pcVar22 + -4));
  uStack_2a8 = uStack_78;
  local_80 = local_2b0;
  uVar18 = FUN_01051e1c(&local_90,0xffffffff80000000,0x7fffffff,&local_2b0,&local_80);
  if (((uVar18 & 1) != 0) && ((int)uStack_78 == 0)) {
    *(int *)(param_1 + 0x57c) = (int)local_90;
  }
  if (*(int *)(psVar30 + -2) != 0) {
    iVar13 = FUN_013a0a00(0xffffffff,psVar30 + -4);
    if (iVar13 == 1) {
      operator_delete__(psVar30 + -4);
    }
  }
  if (piVar29[-1] != 0) {
    iVar13 = FUN_013a0a00(0xffffffff,piVar29 + -2);
    if (iVar13 == 1) {
      operator_delete__(piVar29 + -2);
    }
  }
  return;
}

