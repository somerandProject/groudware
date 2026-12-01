// rea decompile_all
// name: FUN_00a677ac
// address: 0xa677ac
// body: available
// range: 0xa677ac-0xa6a0f7 inclusive
// range: 0xa6a150-0xa6a767 inclusive
// range: 0xa6a93c-0xa6aa77 inclusive
// range: 0xa6aaa0-0xa6b147 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00a677ac(undefined8 param_1,undefined8 *param_2,long *param_3,int *param_4,long *param_5)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  ulong uVar19;
  ulong uVar20;
  int *piVar21;
  long **pplVar22;
  uint *puVar23;
  long lVar24;
  undefined4 uVar25;
  undefined8 *puVar26;
  void *pvVar27;
  size_t sVar28;
  undefined4 **ppuVar29;
  long *plVar30;
  long lVar31;
  long lVar32;
  uint *puVar33;
  undefined4 *puVar34;
  long *plVar35;
  long lVar36;
  int *piVar37;
  int *piVar38;
  int local_dcc;
  int local_dc8;
  int local_db4;
  int local_c20;
  undefined *local_c10;
  undefined4 local_c08;
  char *local_c00;
  undefined8 uStack_bf8;
  char *local_bf0;
  undefined4 local_be8;
  char *local_be0;
  undefined4 local_bd8;
  char *local_bd0;
  undefined8 uStack_bc8;
  ulong local_bc0;
  int local_bb8;
  char *local_bb0;
  undefined8 uStack_ba8;
  char *local_ba0;
  undefined8 uStack_b98;
  undefined4 *local_b90 [2];
  char *local_b80;
  undefined8 uStack_b78;
  undefined4 *local_b70;
  int local_b68;
  uint *local_b60;
  undefined4 local_b58;
  char *local_b50;
  undefined4 local_b48;
  char *local_b40;
  undefined4 local_b38;
  char *local_b30;
  undefined8 uStack_b28;
  uint *local_b20;
  int local_b18;
  char *local_b10;
  undefined8 uStack_b08;
  char *local_b00;
  undefined4 local_af8;
  uint *local_af0;
  int local_ae8;
  char *local_ae0;
  undefined4 local_ad8;
  char *local_ad0;
  undefined4 local_ac8;
  uint *local_ac0;
  undefined4 local_ab8;
  char *local_ab0;
  undefined4 local_aa8;
  char *local_aa0;
  undefined4 local_a98;
  undefined4 *local_a90;
  int local_a88;
  char *local_a80;
  undefined4 local_a78;
  char *local_a70;
  undefined4 local_a68;
  undefined4 *local_a60;
  int local_a58;
  char *local_a50;
  undefined8 uStack_a48;
  char *local_a40;
  undefined4 local_a38;
  char *local_a30;
  int local_a28;
  char *local_a20;
  undefined8 uStack_a18;
  char *local_a10;
  undefined4 local_a08;
  char *local_a00;
  undefined4 local_9f8;
  char *local_9f0;
  undefined4 local_9e8;
  char *local_9e0;
  undefined4 local_9d8;
  char *local_9d0;
  undefined4 local_9c8;
  char *local_9c0;
  undefined4 local_9b8;
  uint *local_9b0;
  int local_9a8;
  char *local_9a0;
  undefined4 local_998;
  char *local_990;
  undefined4 local_988;
  undefined4 *local_980;
  int local_978;
  char *local_970;
  undefined4 local_968;
  char *local_960;
  undefined4 local_958;
  undefined4 *local_950;
  int local_948;
  char *local_940;
  undefined8 uStack_938;
  char *local_930;
  undefined4 local_928;
  char *local_920;
  int local_918;
  char *local_910;
  undefined8 uStack_908;
  char *pcStack_900;
  undefined4 uStack_8f8;
  char *pcStack_8f0;
  undefined4 uStack_8e8;
  char *pcStack_8e0;
  undefined4 uStack_8d8;
  char *pcStack_8d0;
  undefined4 uStack_8c8;
  char *pcStack_8c0;
  undefined4 uStack_8b8;
  char *pcStack_8b0;
  undefined4 uStack_8a8;
  char *local_8a0;
  undefined4 local_898;
  char *local_890;
  undefined4 local_888;
  int local_880 [4];
  char *local_870;
  undefined4 local_868;
  undefined8 local_860;
  undefined8 local_858;
  undefined4 *local_850;
  undefined4 local_848;
  char *local_840;
  int local_838;
  char *local_830;
  undefined4 local_828;
  undefined4 *local_820;
  int local_818;
  char *local_810;
  int local_808;
  char *local_800;
  undefined4 local_7f8;
  long *local_7f0;
  int local_7e8;
  char *local_7e0;
  undefined8 uStack_7d8;
  char *local_7d0;
  undefined4 local_7c8;
  uint *local_7c0;
  int local_7b8;
  char *local_7b0;
  undefined8 uStack_7a8;
  char *local_7a0;
  undefined4 local_798;
  char *local_790;
  undefined4 local_788;
  char *local_780;
  undefined4 local_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined7 uStack_738;
  undefined1 uStack_731;
  undefined7 uStack_730;
  char local_729;
  void *local_728;
  char *local_720;
  undefined4 local_718;
  undefined4 *local_710;
  undefined4 local_708;
  undefined1 auStack_700 [16];
  undefined1 auStack_6f0 [16];
  undefined1 auStack_6e0 [16];
  undefined1 auStack_6d0 [16];
  undefined1 auStack_6c0 [16];
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined1 auStack_690 [16];
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined1 auStack_660 [16];
  undefined1 auStack_650 [16];
  char *local_640;
  undefined4 local_638;
  undefined *local_630;
  undefined8 uStack_628;
  undefined *local_620;
  undefined8 uStack_618;
  uint *local_610;
  undefined8 uStack_608;
  undefined4 local_600 [4];
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  long local_560;
  int local_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  char *local_490;
  undefined8 uStack_488;
  char *local_480;
  undefined8 uStack_478;
  char *local_470;
  undefined4 local_468;
  undefined *local_460;
  undefined8 uStack_458;
  long *local_450;
  int local_448;
  undefined *local_440;
  undefined4 local_438;
  char *local_430;
  undefined4 local_428;
  undefined *local_420;
  undefined4 local_418;
  char *local_410;
  undefined4 local_408;
  undefined *local_400;
  undefined8 uStack_3f8;
  uint *local_3e8;
  int local_3e0;
  uint uStack_3dc;
  int local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  char *local_3c0;
  int local_3b8;
  char local_3b4 [4];
  undefined4 *local_3b0;
  undefined4 local_3a8;
  undefined8 local_3a0;
  int iStack_398;
  uint uStack_394;
  undefined2 uStack_390;
  undefined2 uStack_38e;
  undefined4 uStack_38c;
  undefined2 uStack_388;
  undefined1 auStack_386 [6];
  undefined8 local_380;
  undefined8 local_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined *local_2e0;
  undefined4 local_2d8;
  undefined1 auStack_2d0 [16];
  char *local_2c0;
  undefined4 local_2b8;
  undefined4 *local_2b0;
  int local_2a8;
  char *local_2a0;
  undefined8 uStack_298;
  uint *local_290;
  int local_288;
  char *local_280;
  undefined8 uStack_278;
  uint *local_270;
  undefined4 local_268;
  char *local_260;
  undefined8 uStack_258;
  char *local_250;
  undefined8 uStack_248;
  char *local_240;
  undefined8 uStack_238;
  char *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined8 uStack_1e8;
  char *local_1e0;
  undefined8 uStack_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  undefined4 *local_1c0;
  int local_1b8;
  char *local_1b0;
  undefined8 uStack_1a8;
  char *local_1a0;
  undefined8 uStack_198;
  undefined4 *local_190;
  int local_188;
  undefined *local_180;
  undefined8 uStack_178;
  undefined *local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined8 local_158;
  char *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  int local_138;
  char *local_130;
  undefined4 local_128;
  uint *local_120 [2];
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  int local_f8;
  char *local_f0;
  undefined4 local_e8;
  long local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  int local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  int local_a0;
  long *local_98;
  int local_90;
  undefined1 local_8c [4];
  uint *puStack_88;
  int iStack_80;
  undefined4 uStack_7c;
  int local_78;
  
  plVar35 = (long *)(param_4 + 2);
  plVar30 = plVar35;
  if (*param_4 != 3) {
    plVar30 = &DAT_0148bc00;
  }
  local_b8 = &DAT_0028ce4e;
  local_b0 = 4;
  iVar14 = FUN_008ffcf4(plVar30,&local_b8);
  piVar21 = &DAT_0148bbe8;
  if (iVar14 != (int)plVar30[1]) {
    piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
  }
  FUN_010968bc(&local_a8,piVar21);
  plVar30 = plVar35;
  if (*param_4 != 3) {
    plVar30 = &DAT_0148bc00;
  }
  local_d8 = "description";
  local_d0 = 0xb;
                    /* try { // try from 00a67868 to 00a67897 has its CatchHandler @ 00a6b4f8 */
  iVar14 = FUN_008ffcf4(plVar30,&local_d8);
  piVar21 = &DAT_0148bbe8;
  if (iVar14 != (int)plVar30[1]) {
    piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
  }
  FUN_010968bc(&local_c8,piVar21);
  plVar30 = plVar35;
  if (*param_4 != 3) {
    plVar30 = &DAT_0148bc00;
  }
  local_f0 = "version";
  local_e8 = 7;
                    /* try { // try from 00a678b8 to 00a678e7 has its CatchHandler @ 00a6b4f0 */
  iVar14 = FUN_008ffcf4(plVar30,&local_f0);
  piVar21 = &DAT_0148bbe8;
  if (iVar14 != (int)plVar30[1]) {
    piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
  }
  local_e0 = FUN_0109668c(piVar21);
  plVar30 = plVar35;
  if (*param_4 != 3) {
    plVar30 = &DAT_0148bc00;
  }
  local_110 = "action";
  local_108 = 6;
                    /* try { // try from 00a6790c to 00a6793f has its CatchHandler @ 00a6b4e8 */
  iVar14 = FUN_008ffcf4(plVar30,&local_110);
  piVar21 = &DAT_0148bbe8;
  if (iVar14 != (int)plVar30[1]) {
    piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
  }
  FUN_010968bc(&local_100,piVar21);
  plVar30 = plVar35;
  if (*param_4 != 3) {
    plVar30 = &DAT_0148bc00;
  }
  local_130 = "sms_id";
  local_128 = 6;
                    /* try { // try from 00a67960 to 00a67993 has its CatchHandler @ 00a6b4e0 */
  iVar14 = FUN_008ffcf4(plVar30,&local_130);
  piVar21 = &DAT_0148bbe8;
  if (iVar14 != (int)plVar30[1]) {
    piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
  }
  FUN_010968bc(local_120,piVar21);
  plVar30 = plVar35;
  if (*param_4 != 3) {
    plVar30 = &DAT_0148bc00;
  }
  local_150 = "sender";
  local_148 = 6;
                    /* try { // try from 00a679b4 to 00a679e7 has its CatchHandler @ 00a6b4d8 */
  iVar14 = FUN_008ffcf4(plVar30,&local_150);
  piVar21 = &DAT_0148bbe8;
  if (iVar14 != (int)plVar30[1]) {
    piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
  }
  FUN_010968bc(&local_140,piVar21);
  iVar14 = local_f8;
  puVar34 = local_100;
  local_160 = (void *)0x0;
  local_158 = 0;
  puVar18 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    puVar18 = local_100;
  }
  if ((((local_f8 == DAT_0145aef0) &&
       ((DAT_0145aef0 == 0 ||
        (iVar15 = memcmp(puVar18,DAT_0145aee8,(long)DAT_0145aef0), iVar15 == 0)))) ||
      ((iVar14 == DAT_0145aea0 &&
       ((iVar14 == 0 || (iVar15 = memcmp(puVar18,DAT_0145ae98,(long)iVar14), iVar15 == 0)))))) ||
     ((iVar14 == DAT_0145aeb0 &&
      ((iVar14 == 0 || (iVar15 = memcmp(puVar18,DAT_0145aea8,(long)iVar14), iVar15 == 0)))))) {
    uStack_168 = 4;
    local_170 = &DAT_0028ce4e;
    lVar24 = *param_3;
                    /* try { // try from 00a67ad0 to 00a67c3b has its CatchHandler @ 00a6b578 */
    iVar14 = FUN_006b734c(lVar24 + 0x38,&local_170);
    puVar18 = &DAT_0145a300;
    if (iVar14 != *(int *)(lVar24 + 0x40)) {
      puVar18 = (undefined4 *)(*(long *)(lVar24 + 0x38) + (long)iVar14 * 0x28 + 0x10);
    }
    iVar14 = puVar18[4];
    puVar34 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar18 + 2) != (undefined4 *)0x0) {
      puVar34 = *(undefined4 **)(puVar18 + 2);
    }
    puVar18 = &DAT_002bc31a;
    if (local_a8 != (undefined4 *)0x0) {
      puVar18 = local_a8;
    }
    if ((iVar14 == local_a0) &&
       ((iVar14 == 0 || (iVar14 = memcmp(puVar34,puVar18,(long)iVar14), iVar14 == 0)))) {
      local_dc8 = 0;
    }
    else {
      uStack_178 = 4;
      local_180 = &DAT_0028ce4e;
      local_188 = local_a0;
      local_190 = puVar18;
      FUN_006cfba0(*param_3,&local_180,&local_190);
      local_dc8 = 1;
    }
    uStack_198 = 0xb;
    local_1a0 = "description";
    lVar24 = *param_3;
    iVar14 = FUN_006b734c(lVar24 + 0x38,&local_1a0);
    puVar18 = &DAT_0145a300;
    if (iVar14 != *(int *)(lVar24 + 0x40)) {
      puVar18 = (undefined4 *)(*(long *)(lVar24 + 0x38) + (long)iVar14 * 0x28 + 0x10);
    }
    iVar14 = puVar18[4];
    puVar34 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar18 + 2) != (undefined4 *)0x0) {
      puVar34 = *(undefined4 **)(puVar18 + 2);
    }
    puVar18 = &DAT_002bc31a;
    if (local_c8 != (undefined4 *)0x0) {
      puVar18 = local_c8;
    }
    if ((iVar14 == local_c0) &&
       ((iVar14 == 0 || (iVar14 = memcmp(puVar34,puVar18,(long)iVar14), iVar14 == 0)))) {
      bVar13 = false;
      local_c20 = local_dc8;
    }
    else {
      uStack_1a8 = 0xb;
      local_1b0 = "description";
      local_1b8 = local_c0;
      local_1c0 = puVar18;
      FUN_006cfba0(*param_3,&local_1b0,&local_1c0);
      bVar13 = true;
      local_c20 = local_dc8 + 1;
    }
    local_1d0 = "props_editable_by_admins_only";
    local_1c8 = 0x1d;
    plVar30 = plVar35;
    if (*param_4 != 3) {
      plVar30 = &DAT_0148bc00;
    }
                    /* try { // try from 00a67c7c to 00a67c87 has its CatchHandler @ 00a6b44c */
    iVar14 = FUN_008ffcf4(plVar30,&local_1d0);
    piVar21 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar30[1]) {
      piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
    }
    if (*piVar21 == 4) {
      uStack_1d8 = 0x1e;
      local_1e0 = "propertiesEditableByAdminsOnly";
      lVar24 = *param_3;
                    /* try { // try from 00a67cd4 to 00a67cdb has its CatchHandler @ 00a6b404 */
      iVar14 = FUN_006b734c(lVar24 + 0x38,&local_1e0);
      puVar18 = &DAT_0145a300;
      if (iVar14 != *(int *)(lVar24 + 0x40)) {
        puVar18 = (undefined4 *)(*(long *)(lVar24 + 0x38) + (long)iVar14 * 0x28 + 0x10);
      }
      if (puVar18[4] == 1) {
        pcVar2 = "";
        if (*(char **)(puVar18 + 2) != (char *)0x0) {
          pcVar2 = *(char **)(puVar18 + 2);
        }
        bVar11 = *pcVar2 == '1';
      }
      else {
        bVar11 = false;
      }
      if ((bool)(char)piVar21[2] != bVar11) {
        uStack_1e8 = 0x1e;
        local_1f0 = "propertiesEditableByAdminsOnly";
        local_200 = &DAT_002930b0;
        if ((char)piVar21[2] != '\0') {
          local_200 = &DAT_002aa829;
        }
        local_1f8 = 1;
                    /* try { // try from 00a67d88 to 00a67d93 has its CatchHandler @ 00a6b2d8 */
        FUN_006cfba0(*param_3,&local_1f0,&local_200);
        local_c20 = local_c20 + 1;
      }
    }
    local_210 = "avatar_content_type";
    local_208 = 0x13;
    plVar30 = plVar35;
    if (*param_4 != 3) {
      plVar30 = &DAT_0148bc00;
    }
                    /* try { // try from 00a67dbc to 00a67def has its CatchHandler @ 00a6b4b4 */
    iVar14 = FUN_008ffcf4(plVar30,&local_210);
    piVar21 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar30[1]) {
      piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
    }
    FUN_010968bc(&local_3a0,piVar21);
    local_220 = "avatar_url";
    local_218 = 10;
    plVar30 = plVar35;
    if (*param_4 != 3) {
      plVar30 = &DAT_0148bc00;
    }
                    /* try { // try from 00a67e14 to 00a67e47 has its CatchHandler @ 00a6b4a8 */
    iVar14 = FUN_008ffcf4(plVar30,&local_220);
    piVar21 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar30[1]) {
      piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
    }
    FUN_010968bc(&local_610,piVar21);
    local_230 = "avatar_checksum";
    local_228 = 0xf;
    plVar30 = plVar35;
    if (*param_4 != 3) {
      plVar30 = &DAT_0148bc00;
    }
                    /* try { // try from 00a67e6c to 00a67e9f has its CatchHandler @ 00a6b4a0 */
    iVar14 = FUN_008ffcf4(plVar30,&local_230);
    piVar21 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar30[1]) {
      piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
    }
    FUN_010968bc(&puStack_88,piVar21);
    if ((int)uStack_608 == 0) {
LAB_00a680b0:
      bVar11 = false;
    }
    else {
      uStack_238 = 9;
      local_240 = "avatarUrl";
      lVar24 = *param_3;
                    /* try { // try from 00a67ec4 to 00a6809f has its CatchHandler @ 00a6b500 */
      iVar14 = FUN_006b734c(lVar24 + 0x38,&local_240);
      bVar11 = iVar14 != *(int *)(lVar24 + 0x40);
      puVar18 = (undefined4 *)0x0;
      if (bVar11) {
        puVar18 = (undefined4 *)(*(long *)(lVar24 + 0x38) + (long)iVar14 * 0x28 + 0x10);
      }
      puVar34 = &DAT_0145a300;
      if (bVar11) {
        puVar34 = puVar18;
      }
      puVar23 = &DAT_002bc31a;
      if (local_610 != (uint *)0x0) {
        puVar23 = local_610;
      }
      puVar18 = &DAT_002bc31a;
      if (*(undefined4 **)(puVar34 + 2) != (undefined4 *)0x0) {
        puVar18 = *(undefined4 **)(puVar34 + 2);
      }
      if (((int)uStack_608 == puVar34[4]) &&
         (((int)uStack_608 == 0 ||
          (iVar14 = memcmp(puVar23,puVar18,(long)(int)uStack_608), iVar14 == 0)))) {
        uStack_248 = 0xe;
        local_250 = "avatarChecksum";
        lVar24 = *param_3;
        iVar14 = FUN_006b734c(lVar24 + 0x38,&local_250);
        bVar11 = iVar14 != *(int *)(lVar24 + 0x40);
        puVar18 = (undefined4 *)0x0;
        if (bVar11) {
          puVar18 = (undefined4 *)(*(long *)(lVar24 + 0x38) + (long)iVar14 * 0x28 + 0x10);
        }
        puVar34 = &DAT_0145a300;
        if (bVar11) {
          puVar34 = puVar18;
        }
        puVar23 = &DAT_002bc31a;
        if (puStack_88 != (uint *)0x0) {
          puVar23 = puStack_88;
        }
        puVar18 = &DAT_002bc31a;
        if (*(undefined4 **)(puVar34 + 2) != (undefined4 *)0x0) {
          puVar18 = *(undefined4 **)(puVar34 + 2);
        }
        if ((iStack_80 == puVar34[4]) &&
           ((iStack_80 == 0 || (iVar14 = memcmp(puVar23,puVar18,(long)iStack_80), iVar14 == 0))))
        goto LAB_00a680b0;
      }
      uStack_258 = 0x13;
      local_260 = "avatarUrlToDownload";
      local_270 = &DAT_002bc31a;
      if (local_610 != (uint *)0x0) {
        local_270 = local_610;
      }
      local_268 = (int)uStack_608;
      FUN_006cfba0(*param_3,&local_260,&local_270);
      if (iStack_80 != 0) {
        local_288 = iStack_80;
        uStack_278 = 0x18;
        local_280 = "avatarChecksumToDownload";
        local_290 = &DAT_002bc31a;
        if (puStack_88 != (uint *)0x0) {
          local_290 = puStack_88;
        }
        FUN_006cfba0(*param_3,&local_280,&local_290);
      }
      uStack_298 = 0x11;
      local_2a0 = "avatarContentType";
      local_2b0 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(local_3a0._4_4_,(int)local_3a0) != (undefined4 *)0x0) {
        local_2b0 = (undefined4 *)CONCAT44(local_3a0._4_4_,(int)local_3a0);
      }
      local_2a8 = iStack_398;
      FUN_006cfba0(*param_3,&local_2a0,&local_2b0);
      FUN_00a6b6a8(param_1);
      local_c20 = local_c20 + 1;
      bVar11 = true;
    }
    puVar18 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      puVar18 = local_100;
    }
    if ((local_f8 != DAT_0145aeb0) ||
       ((DAT_0145aeb0 != 0 &&
        (iVar14 = memcmp(puVar18,DAT_0145aea8,(long)DAT_0145aeb0), iVar14 != 0)))) {
      puVar26 = (undefined8 *)*param_3;
      puVar18 = &DAT_002bc31a;
      if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
        puVar18 = (undefined4 *)*puVar26;
      }
      if ((6 < *(int *)(puVar26 + 1)) && (iVar14 = memcmp(puVar18,"single:",7), iVar14 == 0)) {
                    /* try { // try from 00a6813c to 00a68143 has its CatchHandler @ 00a6b2c4 */
        FUN_0096bd8c(&local_3e8);
                    /* try { // try from 00a68168 to 00a6816b has its CatchHandler @ 00a6b2b4 */
        (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x50))
                  (*(long **)(DAT_014693a0 + 0x6c0),*param_3,local_3e8);
        if (local_3e8 != (uint *)0x0) {
          local_3e8[0x1a] = local_3e8[0x1a] + 1;
        }
        pvVar27 = (void *)*param_3;
        *param_3 = (long)local_3e8;
        if (pvVar27 != (void *)0x0) {
          if (*(int *)((long)pvVar27 + 100) == 2) {
                    /* try { // try from 00a6819c to 00a681a3 has its CatchHandler @ 00a6b1e8 */
            FUN_0096bf10(pvVar27);
          }
          iVar14 = *(int *)((long)pvVar27 + 0x68);
          iVar15 = iVar14 + -1;
          *(int *)((long)pvVar27 + 0x68) = iVar15;
          if (iVar15 == 0 || iVar14 < 1) {
            FUN_0096cc04(pvVar27);
            operator_delete(pvVar27);
          }
        }
        puVar23 = local_3e8;
        if (local_3e8 != (uint *)0x0) {
          if (local_3e8[0x19] == 2) {
                    /* try { // try from 00a681d8 to 00a681df has its CatchHandler @ 00a6b1e4 */
            FUN_0096bf10(local_3e8);
          }
          uVar16 = puVar23[0x1a];
          uVar5 = uVar16 - 1;
          puVar23[0x1a] = uVar5;
          if (uVar5 == 0 || (int)uVar16 < 1) {
            FUN_0096cc04(puVar23);
            operator_delete(puVar23);
          }
        }
        puVar26 = (undefined8 *)*param_3;
      }
      FUN_006d0078(puVar26 + 5,*(undefined4 *)(puVar26 + 6));
                    /* try { // try from 00a68214 to 00a6821b has its CatchHandler @ 00a6b500 */
      FUN_0096bd6c(puVar26);
    }
    FUN_0121c4d4(&puStack_88);
    FUN_0121c4d4(&local_610);
    FUN_0121c4d4(&local_3a0);
    puVar34 = local_100;
    iVar14 = local_f8;
  }
  else {
    local_c20 = 0;
    bVar11 = false;
    bVar13 = false;
    local_dc8 = 0;
  }
  puVar18 = &DAT_002bc31a;
  if (puVar34 != (undefined4 *)0x0) {
    puVar18 = puVar34;
  }
  if ((iVar14 == DAT_0145aed0) &&
     ((iVar14 == 0 || (iVar15 = memcmp(puVar18,DAT_0145aec8,(long)iVar14), iVar15 == 0)))) {
    local_2b8 = 7;
    plVar30 = plVar35;
    if (*param_4 != 3) {
      plVar30 = &DAT_0148bc00;
    }
    local_2c0 = "parties";
                    /* try { // try from 00a682b0 to 00a682bb has its CatchHandler @ 00a6b3fc */
    iVar14 = FUN_008ffcf4(plVar30,&local_2c0);
    piVar21 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar30[1]) {
      piVar21 = (int *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
    }
    if ((*piVar21 == 2) && (piVar21[4] != 0)) {
      piVar37 = *(int **)(piVar21 + 2);
      bVar10 = false;
      piVar21 = piVar37 + (long)piVar21[4] * 6;
      do {
        local_2e0 = &DAT_0028a69f;
        local_2d8 = 3;
        plVar30 = (long *)(piVar37 + 2);
        if (*piVar37 != 3) {
          plVar30 = &DAT_0148bc00;
        }
                    /* try { // try from 00a6842c to 00a6845f has its CatchHandler @ 00a6b5a8 */
        iVar14 = FUN_008ffcf4(plVar30,&local_2e0);
        puVar18 = &DAT_0148bbe8;
        if (iVar14 != (int)plVar30[1]) {
          puVar18 = (undefined4 *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
        }
        FUN_010968bc(auStack_2d0,puVar18);
                    /* try { // try from 00a68460 to 00a6846b has its CatchHandler @ 00a6b56c */
        FUN_010832b0(&local_610,auStack_2d0);
        FUN_0121c4d4(auStack_2d0);
        local_3b0 = &DAT_002bc31a;
        if (uStack_608 != (undefined4 *)0x0) {
          local_3b0 = uStack_608;
        }
        local_3a8 = local_600[0];
                    /* try { // try from 00a68494 to 00a6849f has its CatchHandler @ 00a6b564 */
        FUN_006e83b0(&local_3a0,&local_3b0);
        local_3d0 = "display_name";
        local_3c8 = 0xc;
        plVar30 = (long *)(piVar37 + 2);
        if (*piVar37 != 3) {
          plVar30 = &DAT_0148bc00;
        }
                    /* try { // try from 00a684c0 to 00a684f3 has its CatchHandler @ 00a6b5a0 */
        iVar14 = FUN_008ffcf4(plVar30,&local_3d0);
        puVar18 = &DAT_0148bbe8;
        if (iVar14 != (int)plVar30[1]) {
          puVar18 = (undefined4 *)(*plVar30 + (long)iVar14 * 0x28 + 0x10);
        }
        FUN_010968bc(&local_3c0,puVar18);
        if (local_3b8 != 0) {
                    /* try { // try from 00a68500 to 00a68543 has its CatchHandler @ 00a6b58c */
          FUN_0121cbc8(&uStack_390,&local_3c0,0,0x7fffffff);
        }
        puStack_88 = &DAT_002bc31a;
        if ((uint *)*param_2 != (uint *)0x0) {
          puStack_88 = (uint *)*param_2;
        }
        iStack_80 = *(int *)(param_2 + 1);
        FUN_0096bb34(&local_3a0,&puStack_88);
        iVar15 = *(int *)(*param_3 + 0x30);
        iVar14 = -iVar15;
        iVar17 = -iVar15;
        lVar24 = (long)iVar15;
        do {
          iVar17 = iVar17 + 1;
          if (lVar24 == 0) break;
          lVar32 = lVar24 + -1;
          lVar31 = *(long *)(*param_3 + 0x28);
                    /* try { // try from 00a685b4 to 00a685c3 has its CatchHandler @ 00a6b64c */
          FUN_0121c350(&local_3e8,lVar31 + lVar32 * 0xc0 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00a685c4 to 00a685cf has its CatchHandler @ 00a6b62c */
          FUN_010832b0(&puStack_88,&local_3e8);
          FUN_0121c4d4(&local_3e8);
                    /* try { // try from 00a685d8 to 00a685eb has its CatchHandler @ 00a6b63c */
          FUN_0121c350(&local_98,auStack_300,0,0x7fffffff);
                    /* try { // try from 00a685ec to 00a685f7 has its CatchHandler @ 00a6b61c */
          FUN_010832b0(&local_3e8,&local_98);
          FUN_0121c4d4(&local_98);
          if ((int)puStack_88 == (int)local_3e8) {
            puVar18 = &DAT_002bc31a;
            if ((undefined4 *)CONCAT44(uStack_7c,iStack_80) != (undefined4 *)0x0) {
              puVar18 = (undefined4 *)CONCAT44(uStack_7c,iStack_80);
            }
            puVar34 = &DAT_002bc31a;
            if ((undefined4 *)CONCAT44(uStack_3dc,local_3e0) != (undefined4 *)0x0) {
              puVar34 = (undefined4 *)CONCAT44(uStack_3dc,local_3e0);
            }
            if (local_78 != local_3d8) goto LAB_00a68654;
            if (local_78 == 0) {
              bVar12 = true;
            }
            else {
              iVar15 = memcmp(puVar18,puVar34,(long)local_78);
              bVar12 = iVar15 == 0;
            }
          }
          else {
LAB_00a68654:
            bVar12 = false;
          }
          FUN_0121c4d4(&local_3e0);
          FUN_0121c4d4(&iStack_80);
          if (bVar12) {
            uStack_3f8 = 4;
            local_400 = &DAT_00275918;
                    /* try { // try from 00a68688 to 00a686e7 has its CatchHandler @ 00a6b650 */
            iVar15 = FUN_006b734c(lVar31 + lVar32 * 0xc0 + 0xb0,&local_400);
            lVar31 = lVar31 + lVar32 * 0xc0;
            lVar36 = lVar31 + 0x10;
            if (iVar15 != *(int *)(lVar31 + 0xb8)) {
              bVar10 = true;
            }
            if ((int)local_158 == local_158._4_4_) {
              FUN_008b2610(&local_160,(long)(int)local_158,0,lVar36,1);
            }
            else {
              FUN_0121c350((void *)((long)local_160 + (long)(int)local_158 * 0x10),lVar36,0,
                           0x7fffffff);
              local_158 = CONCAT44(local_158._4_4_,(int)local_158 + 1);
            }
            lVar31 = *param_3;
            iVar3 = *(int *)(lVar31 + 0x30);
            iVar15 = iVar3 - (int)lVar24;
            iVar4 = iVar3 - (int)lVar32;
            if (iVar4 <= iVar15) {
              iVar15 = iVar4;
            }
            if (iVar15 != 0) {
              uVar16 = iVar3 + iVar14;
              if (iVar3 + iVar17 <= iVar3 + iVar14) {
                uVar16 = iVar3 + iVar17;
              }
              lVar36 = (ulong)uVar16 * 0xc0;
              lVar24 = *(long *)(lVar31 + 0x28) + lVar24 * 0xc0;
              do {
                    /* try { // try from 00a68744 to 00a6874b has its CatchHandler @ 00a6b654 */
                FUN_006cff5c(lVar24 + -0xc0,lVar24);
                lVar36 = lVar36 + -0xc0;
                lVar24 = lVar24 + 0xc0;
              } while (lVar36 != 0);
            }
            FUN_006d0078((long *)(lVar31 + 0x28),1);
                    /* try { // try from 00a6856c to 00a68573 has its CatchHandler @ 00a6b650 */
            FUN_0096bd6c(lVar31);
            local_c20 = local_c20 + 1;
          }
          iVar14 = iVar14 + 1;
          lVar24 = lVar32;
        } while (!bVar12);
        FUN_0121c4d4(&local_3c0);
        FUN_006b7208(auStack_2f0);
        FUN_0121c4d4(auStack_300);
        FUN_0121c4d4(auStack_310);
        FUN_0121c4d4(auStack_320);
        FUN_0121c4d4(auStack_330);
        FUN_0121c4d4(auStack_340);
        FUN_0121c4d4(auStack_350);
        FUN_0121c4d4(auStack_360);
        FUN_0121c4d4(auStack_370);
        FUN_0121c4d4(&local_380);
        FUN_0121c4d4(&uStack_390);
        FUN_0121c4d4(&local_3a0);
        FUN_0121c4d4(&uStack_608);
        piVar37 = piVar37 + 6;
      } while (piVar37 != piVar21);
    }
    else {
      bVar10 = false;
    }
    puVar34 = local_100;
    iVar14 = local_f8;
  }
  else {
    bVar10 = false;
  }
  puVar18 = &DAT_002bc31a;
  if (puVar34 != (undefined4 *)0x0) {
    puVar18 = puVar34;
  }
  if ((((iVar14 == DAT_0145aef0) &&
       ((iVar14 == 0 || (iVar15 = memcmp(puVar18,DAT_0145aee8,(long)iVar14), iVar15 == 0)))) ||
      ((iVar14 == DAT_0145aea0 &&
       ((iVar14 == 0 || (iVar15 = memcmp(puVar18,DAT_0145ae98,(long)iVar14), iVar15 == 0)))))) ||
     (((iVar14 == DAT_0145aec0 &&
       ((iVar14 == 0 || (iVar15 = memcmp(puVar18,DAT_0145aeb8,(long)iVar14), iVar15 == 0)))) ||
      ((iVar14 == DAT_0145aee0 &&
       ((iVar14 == 0 || (iVar14 = memcmp(puVar18,DAT_0145aed8,(long)iVar14), iVar14 == 0)))))))) {
    local_408 = 7;
    if (*param_4 != 3) {
      plVar35 = &DAT_0148bc00;
    }
    local_410 = "parties";
                    /* try { // try from 00a688ac to 00a688b7 has its CatchHandler @ 00a6b454 */
    iVar14 = FUN_008ffcf4(plVar35,&local_410);
    piVar21 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar35[1]) {
      piVar21 = (int *)(*plVar35 + (long)iVar14 * 0x28 + 0x10);
    }
    if ((*piVar21 == 2) && (piVar21[4] != 0)) {
      piVar37 = *(int **)(piVar21 + 2);
      local_dcc = 0;
      iVar14 = -1;
      local_db4 = 0;
      piVar21 = piVar37 + (long)piVar21[4] * 6;
      bVar7 = false;
      bVar12 = false;
      bVar9 = false;
      bVar8 = false;
      puVar23 = (uint *)((ulong)&local_610 | 4);
      do {
        local_420 = &DAT_0028a69f;
        local_418 = 3;
        plVar30 = (long *)(piVar37 + 2);
        plVar35 = plVar30;
        if (*piVar37 != 3) {
          plVar35 = &DAT_0148bc00;
        }
                    /* try { // try from 00a68ad0 to 00a68aff has its CatchHandler @ 00a6b5f8 */
        iVar15 = FUN_008ffcf4(plVar35,&local_420);
        piVar38 = &DAT_0148bbe8;
        if (iVar15 != (int)plVar35[1]) {
          piVar38 = (int *)(*plVar35 + (long)iVar15 * 0x28 + 0x10);
        }
        FUN_010968bc(&local_98,piVar38);
        local_430 = "display_name";
        local_428 = 0xc;
        plVar35 = plVar30;
        if (*piVar37 != 3) {
          plVar35 = &DAT_0148bc00;
        }
                    /* try { // try from 00a68b20 to 00a68b4f has its CatchHandler @ 00a6b5ec */
        iVar15 = FUN_008ffcf4(plVar35,&local_430);
        piVar38 = &DAT_0148bbe8;
        if (iVar15 != (int)plVar35[1]) {
          piVar38 = (int *)(*plVar35 + (long)iVar15 * 0x28 + 0x10);
        }
        FUN_010968bc(&local_3c0,piVar38);
        local_440 = &DAT_002ab0ca;
        local_438 = 4;
        plVar35 = plVar30;
        if (*piVar37 != 3) {
          plVar35 = &DAT_0148bc00;
        }
                    /* try { // try from 00a68b70 to 00a68b9b has its CatchHandler @ 00a6b5e4 */
        iVar15 = FUN_008ffcf4(plVar35,&local_440);
        piVar38 = &DAT_0148bbe8;
        if (iVar15 != (int)plVar35[1]) {
          piVar38 = (int *)(*plVar35 + (long)iVar15 * 0x28 + 0x10);
        }
        uVar20 = FUN_010967dc(piVar38);
        if (local_90 == 0) {
          local_3a0._0_4_ = 0x2936ed;
          local_3a0._4_4_ = 0;
          iStack_398 = 9;
                    /* try { // try from 00a68a70 to 00a68a8b has its CatchHandler @ 00a6b55c */
          FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/Messaging/MessagingTransport.cpp"
                       ,0x9330000004c,4,&local_3a0);
        }
        else {
          local_448 = local_90;
          local_450 = (long *)&DAT_002bc31a;
          if (local_98 != (long *)0x0) {
            local_450 = local_98;
          }
                    /* try { // try from 00a68bc4 to 00a68bcf has its CatchHandler @ 00a6b584 */
          FUN_006e83b0(&local_3a0,&local_450);
          if (local_3b8 != 0) {
                    /* try { // try from 00a68bd8 to 00a68c1b has its CatchHandler @ 00a6b5dc */
            FUN_0121cbc8(&uStack_390,&local_3c0,0,0x7fffffff);
          }
          local_610 = &DAT_002bc31a;
          if ((uint *)*param_2 != (uint *)0x0) {
            local_610 = (uint *)*param_2;
          }
          uStack_608 = (undefined4 *)CONCAT44(uStack_608._4_4_,*(undefined4 *)(param_2 + 1));
          FUN_0096bb34(&local_3a0,&local_610);
          if ((uVar20 & 1) != 0) {
            local_610 = (uint *)((ulong)local_610 & 0xffffffff00000000);
            uStack_458 = 4;
            local_460 = &DAT_00275918;
            puStack_88 = (uint *)&DAT_002aa829;
            iStack_80 = 1;
                    /* try { // try from 00a68c48 to 00a68c53 has its CatchHandler @ 00a6b558 */
            FUN_0121c414(&uStack_608,&puStack_88);
                    /* try { // try from 00a68c54 to 00a68c5f has its CatchHandler @ 00a6b548 */
            puVar18 = (undefined4 *)FUN_006b6b18(auStack_2f0,&local_460);
            *puVar18 = (int)local_610;
            FUN_0121cd54(puVar18 + 2,&uStack_608,0,0x7fffffff);
            FUN_0121c4d4(&uStack_608);
          }
          local_470 = "rights";
          local_468 = 6;
          plVar35 = plVar30;
          if (*piVar37 != 3) {
            plVar35 = &DAT_0148bc00;
          }
                    /* try { // try from 00a68ca4 to 00a68caf has its CatchHandler @ 00a6b580 */
          iVar15 = FUN_008ffcf4(plVar35,&local_470);
          piVar38 = &DAT_0148bbe8;
          if (iVar15 != (int)plVar35[1]) {
            piVar38 = (int *)(*plVar35 + (long)iVar15 * 0x28 + 0x10);
          }
          if (*piVar38 == 5) {
                    /* try { // try from 00a68cdc to 00a68ce3 has its CatchHandler @ 00a6b544 */
            FUN_0096bc88(&local_3a0,piVar38[2]);
          }
                    /* try { // try from 00a68cec to 00a68d37 has its CatchHandler @ 00a6b5e0 */
          uVar16 = FUN_0096cd50(*param_3,&local_3a0);
          if ((int)local_158 == local_158._4_4_) {
            FUN_008b2610(&local_160,(long)(int)local_158,0,&uStack_390,1);
          }
          else {
            FUN_0121c350((void *)((long)local_160 + (long)(int)local_158 * 0x10),&uStack_390,0,
                         0x7fffffff);
            local_158 = CONCAT44(local_158._4_4_,(int)local_158 + 1);
          }
          lVar24 = *param_3;
          if (uVar16 == *(uint *)(lVar24 + 0x30)) {
            if ((uVar20 & 1) == 0) {
              if (iVar14 == -1) {
                if (uVar16 == 0) {
                  iVar14 = -1;
                }
                else {
                  lVar31 = 0;
                  iVar15 = -1;
                  while( true ) {
                    lVar24 = *(long *)(lVar24 + 0x28) + lVar31;
                    uStack_478 = 10;
                    local_480 = "colorIndex";
                    /* try { // try from 00a68e3c to 00a68eab has its CatchHandler @ 00a6b600 */
                    iVar14 = FUN_006b734c(lVar24 + 0xb0,&local_480);
                    local_3e8 = (uint *)0x0;
                    puVar18 = &DAT_0145a300;
                    if (iVar14 != *(int *)(lVar24 + 0xb8)) {
                      puVar18 = (undefined4 *)
                                (*(long *)(lVar24 + 0xb0) + (long)iVar14 * 0x28 + 0x10);
                    }
                    iStack_80 = puVar18[4];
                    local_610 = &DAT_002bc31a;
                    if (*(uint **)(puVar18 + 2) != (uint *)0x0) {
                      local_610 = *(uint **)(puVar18 + 2);
                    }
                    uStack_608 = (undefined4 *)CONCAT44(uStack_7c,iStack_80);
                    puStack_88 = local_610;
                    uVar20 = FUN_01051e1c(&local_3e8,0xffffffff80000000,0x7fffffff,&local_610,
                                          &puStack_88);
                    iVar14 = iVar15;
                    if ((((uVar20 & 1) != 0) && (iStack_80 == 0)) &&
                       (iVar14 = (int)local_3e8, (int)local_3e8 <= iVar15)) {
                      iVar14 = iVar15;
                    }
                    if ((ulong)uVar16 * 0xc0 + -0xc0 == lVar31) break;
                    lVar31 = lVar31 + 0xc0;
                    lVar24 = *param_3;
                    iVar15 = iVar14;
                  }
                }
              }
              iVar14 = iVar14 + 1;
              puVar23[0] = 0;
              puVar23[1] = 0;
              puVar23[2] = 0;
              puVar23[3] = 0;
              *(undefined8 *)((long)puVar23 + 0xe) = 0;
              uStack_488 = 10;
              local_490 = "colorIndex";
              local_610 = (uint *)CONCAT44(local_610._4_4_,1);
                    /* try { // try from 00a69124 to 00a69133 has its CatchHandler @ 00a6b478 */
              FUN_0104f834(&local_610,iVar14);
              puStack_88 = (uint *)((ulong)puStack_88 & 0xffffffff00000000);
              local_3e0 = (int)local_610 + -1;
                    /* try { // try from 00a69148 to 00a69153 has its CatchHandler @ 00a6b474 */
              local_3e8 = puVar23;
              FUN_0121c414(&iStack_80,&local_3e8);
                    /* try { // try from 00a69154 to 00a6915f has its CatchHandler @ 00a6b464 */
              puVar18 = (undefined4 *)FUN_006b6b18(auStack_2f0,&local_490);
              *puVar18 = (int)puStack_88;
              FUN_0121cd54(puVar18 + 2,&iStack_80,0,0x7fffffff);
              FUN_0121c4d4(&iStack_80);
              lVar24 = *param_3;
            }
            else {
              bVar9 = true;
            }
                    /* try { // try from 00a6918c to 00a69197 has its CatchHandler @ 00a6b5e0 */
            FUN_00788c6c(auStack_550,&local_3a0);
                    /* try { // try from 00a69198 to 00a691a3 has its CatchHandler @ 00a6b51c */
            FUN_0096cf28(lVar24,auStack_550);
            FUN_006b7208(auStack_4a0);
            FUN_0121c4d4(auStack_4b0);
            FUN_0121c4d4(auStack_4c0);
            FUN_0121c4d4(auStack_4d0);
            FUN_0121c4d4(auStack_4e0);
            FUN_0121c4d4(auStack_4f0);
            FUN_0121c4d4(auStack_500);
            FUN_0121c4d4(auStack_510);
            FUN_0121c4d4(auStack_520);
            FUN_0121c4d4(auStack_530);
            FUN_0121c4d4(auStack_540);
            FUN_0121c4d4(auStack_550);
          }
          else {
                    /* try { // try from 00a68d74 to 00a68d7b has its CatchHandler @ 00a6b540 */
            FUN_00788c6c(&local_610,*(long *)(lVar24 + 0x28) + (long)(int)uVar16 * 0xc0);
                    /* try { // try from 00a68d7c to 00a68d8f has its CatchHandler @ 00a6b590 */
            FUN_0121cbc8(local_600,&uStack_390,0,0x7fffffff);
            if ((uVar20 & 1) == 0) {
              uStack_628 = 4;
              local_630 = &DAT_00275918;
                    /* try { // try from 00a68ee4 to 00a68eef has its CatchHandler @ 00a6b590 */
              iVar17 = FUN_006b734c(&local_560,&local_630);
              iVar15 = local_558 - iVar17;
              if (iVar15 != 0) {
                lVar24 = local_560 + (long)iVar17 * 0x28;
                iVar17 = iVar15 + -1;
                if (iVar15 <= iVar15 + -1) {
                  iVar17 = iVar15;
                }
                FUN_006b6f34(lVar24,lVar24 + 0x28,iVar17);
                piVar38 = (int *)(local_560 + ((long)local_558 + -1) * 0x28);
                local_558 = (int)((long)local_558 + -1);
                FUN_0121c4d4(piVar38 + 6);
                goto LAB_00a68f38;
              }
            }
            else {
              uStack_618 = 4;
              local_620 = &DAT_00275918;
              puStack_88 = (uint *)((ulong)puStack_88 & 0xffffffff00000000);
              local_3e8 = (uint *)&DAT_002aa829;
              local_3e0 = 1;
                    /* try { // try from 00a68dc4 to 00a68dcf has its CatchHandler @ 00a6b494 */
              FUN_0121c414(&iStack_80,&local_3e8);
                    /* try { // try from 00a68dd0 to 00a68ddb has its CatchHandler @ 00a6b484 */
              puVar18 = (undefined4 *)FUN_006b6b18(&local_560,&local_620);
              *puVar18 = (int)puStack_88;
              FUN_0121cd54(puVar18 + 2,&iStack_80,0,0x7fffffff);
              piVar38 = &iStack_80;
LAB_00a68f38:
              FUN_0121c4d4(piVar38);
            }
            local_640 = "rights";
            local_638 = 6;
            if (*piVar37 != 3) {
              plVar30 = &DAT_0148bc00;
            }
                    /* try { // try from 00a68f60 to 00a68f6b has its CatchHandler @ 00a6b53c */
            iVar15 = FUN_008ffcf4(plVar30,&local_640);
            piVar38 = &DAT_0148bbe8;
            if (iVar15 != (int)plVar30[1]) {
              piVar38 = (int *)(*plVar30 + (long)iVar15 * 0x28 + 0x10);
            }
            if (*piVar38 == 5) {
              uVar16 = piVar38[2];
                    /* try { // try from 00a68f98 to 00a68f9f has its CatchHandler @ 00a6b480 */
              uVar19 = FUN_0096bbc0(&local_610);
              if (((uVar19 & 1) == 0) || ((uVar16 & 1) != 0)) {
                    /* try { // try from 00a68fc8 to 00a68fcf has its CatchHandler @ 00a6b42c */
                uVar19 = FUN_0096bbc0(&local_610);
                if (((uVar19 & 1) == 0) &&
                   (((uVar16 & 1) != 0 && (local_dcc = local_dcc + 1, (uVar20 & 1) != 0)))) {
                  bVar7 = true;
                }
              }
              else {
                local_db4 = local_db4 + 1;
                if ((uVar20 & 1) != 0) {
                  bVar8 = true;
                }
              }
              if ((uVar20 & 1) != 0) {
                bVar12 = true;
              }
                    /* try { // try from 00a69004 to 00a6900f has its CatchHandler @ 00a6b47c */
              FUN_0096bc88(&local_610,uVar16);
            }
            lVar24 = *param_3;
                    /* try { // try from 00a69018 to 00a69023 has its CatchHandler @ 00a6b590 */
            FUN_00788c6c(auStack_700,&local_610);
                    /* try { // try from 00a69024 to 00a6902f has its CatchHandler @ 00a6b52c */
            FUN_0096c898(lVar24,auStack_700);
            FUN_006b7208(auStack_650);
            FUN_0121c4d4(auStack_660);
            FUN_0121c4d4(auStack_670);
            FUN_0121c4d4(auStack_680);
            FUN_0121c4d4(auStack_690);
            FUN_0121c4d4(auStack_6a0);
            FUN_0121c4d4(auStack_6b0);
            FUN_0121c4d4(auStack_6c0);
            FUN_0121c4d4(auStack_6d0);
            FUN_0121c4d4(auStack_6e0);
            FUN_0121c4d4(auStack_6f0);
            FUN_0121c4d4(auStack_700);
            FUN_006b7208(&local_560);
            FUN_0121c4d4(auStack_570);
            FUN_0121c4d4(auStack_580);
            FUN_0121c4d4(auStack_590);
            FUN_0121c4d4(auStack_5a0);
            FUN_0121c4d4(auStack_5b0);
            FUN_0121c4d4(auStack_5c0);
            FUN_0121c4d4(auStack_5d0);
            FUN_0121c4d4(auStack_5e0);
            FUN_0121c4d4(auStack_5f0);
            FUN_0121c4d4(local_600);
            FUN_0121c4d4(&local_610);
          }
          local_c20 = local_c20 + 1;
          FUN_006b7208(auStack_2f0);
          FUN_0121c4d4(auStack_300);
          FUN_0121c4d4(auStack_310);
          FUN_0121c4d4(auStack_320);
          FUN_0121c4d4(auStack_330);
          FUN_0121c4d4(auStack_340);
          FUN_0121c4d4(auStack_350);
          FUN_0121c4d4(auStack_360);
          FUN_0121c4d4(auStack_370);
          FUN_0121c4d4(&local_380);
          FUN_0121c4d4(&uStack_390);
          FUN_0121c4d4(&local_3a0);
        }
        FUN_0121c4d4(&local_3c0);
        FUN_0121c4d4(&local_98);
        piVar37 = piVar37 + 6;
      } while (piVar37 != piVar21);
    }
    else {
      bVar12 = false;
      bVar9 = false;
      bVar8 = false;
      bVar7 = false;
      local_db4 = 0;
      local_dcc = 0;
    }
  }
  else {
    bVar12 = false;
    bVar8 = false;
    bVar7 = false;
    bVar9 = false;
    local_db4 = 0;
    local_dcc = 0;
  }
  if (*param_5 == 0) {
    puVar18 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      puVar18 = local_100;
    }
    if (local_f8 == DAT_0145aef0) {
      if (DAT_0145aef0 != 0) {
        iVar14 = memcmp(puVar18,DAT_0145aee8,(long)DAT_0145aef0);
        if (iVar14 != 0) goto LAB_00a693b0;
      }
    }
    else {
LAB_00a693b0:
      local_708 = *(undefined4 *)(param_2 + 1);
      local_720 = "__dummy__";
      local_710 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_710 = (undefined4 *)*param_2;
      }
      local_718 = 9;
                    /* try { // try from 00a693e8 to 00a693f3 has its CatchHandler @ 00a6b374 */
      FUN_006e83b0(&local_3a0,&local_720);
                    /* try { // try from 00a693f4 to 00a69403 has its CatchHandler @ 00a6b36c */
      FUN_0097c464(&puStack_88,&local_710,&local_3a0);
      local_728 = (void *)*param_3;
      if (local_728 != (void *)0x0) {
        *(int *)((long)local_728 + 0x68) = *(int *)((long)local_728 + 0x68) + 1;
      }
                    /* try { // try from 00a69420 to 00a69433 has its CatchHandler @ 00a6b40c */
      FUN_00a38da0(&puStack_88,&local_728);
      FUN_0096a9c8(&local_610);
      puVar23 = local_610;
      if (local_610 == (uint *)0x0) {
        puVar33 = (uint *)0x0;
      }
      else {
        uVar16 = local_610[0x29] + 1;
        local_610[0x29] = uVar16;
        if (local_610[0x28] - 1 < 2) {
                    /* try { // try from 00a69454 to 00a6945b has its CatchHandler @ 00a6b250 */
          FUN_0096ea60(local_610);
          uVar16 = puVar23[0x29];
        }
        puVar23[0x29] = uVar16 - 1;
        if (uVar16 - 1 == 0 || (int)uVar16 < 1) {
          (**(code **)(*(long *)puVar23 + 8))(puVar23);
        }
        puVar23[0x29] = puVar23[0x29] + 1;
        puVar33 = puVar23;
      }
      plVar35 = (long *)*param_5;
      *param_5 = (long)puVar33;
      if (plVar35 != (long *)0x0) {
        if ((int)plVar35[0x14] - 1U < 2) {
                    /* try { // try from 00a694fc to 00a69503 has its CatchHandler @ 00a6b24c */
          FUN_0096ea60(plVar35);
        }
        iVar14 = *(int *)((long)plVar35 + 0xa4);
        iVar15 = iVar14 + -1;
        *(int *)((long)plVar35 + 0xa4) = iVar15;
        if (iVar15 == 0 || iVar14 < 1) {
          (**(code **)(*plVar35 + 8))(plVar35);
        }
      }
      if (puVar23 != (uint *)0x0) {
        if (puVar33[0x28] - 1 < 2) {
                    /* try { // try from 00a69538 to 00a6953f has its CatchHandler @ 00a6b248 */
          FUN_0096ea60(puVar33);
        }
        uVar16 = puVar33[0x29];
        uVar5 = uVar16 - 1;
        puVar33[0x29] = uVar5;
        if (uVar5 == 0 || (int)uVar16 < 1) {
          (**(code **)(*(long *)puVar33 + 8))(puVar33);
        }
      }
      pvVar27 = local_728;
      if (local_728 != (void *)0x0) {
        if (*(int *)((long)local_728 + 100) == 2) {
                    /* try { // try from 00a69574 to 00a6957b has its CatchHandler @ 00a6b244 */
          FUN_0096bf10(local_728);
        }
        iVar14 = *(int *)((long)pvVar27 + 0x68);
        iVar15 = iVar14 + -1;
        *(int *)((long)pvVar27 + 0x68) = iVar15;
        if (iVar15 == 0 || iVar14 < 1) {
          FUN_0096cc04(pvVar27);
          operator_delete(pvVar27);
        }
      }
      puVar23 = puStack_88;
      if (puStack_88 != (uint *)0x0) {
        if (puStack_88[0x28] - 1 < 2) {
                    /* try { // try from 00a695b4 to 00a695bb has its CatchHandler @ 00a6b240 */
          FUN_0096ea60(puStack_88);
        }
        uVar16 = puVar23[0x29];
        uVar5 = uVar16 - 1;
        puVar23[0x29] = uVar5;
        if (uVar5 == 0 || (int)uVar16 < 1) {
          (**(code **)(*(long *)puVar23 + 8))(puVar23);
        }
      }
      FUN_006b7208(auStack_2f0);
      FUN_0121c4d4(auStack_300);
      FUN_0121c4d4(auStack_310);
      FUN_0121c4d4(auStack_320);
      FUN_0121c4d4(auStack_330);
      FUN_0121c4d4(auStack_340);
      FUN_0121c4d4(auStack_350);
      FUN_0121c4d4(auStack_360);
      FUN_0121c4d4(auStack_370);
      FUN_0121c4d4(&local_380);
      FUN_0121c4d4(&uStack_390);
      FUN_0121c4d4(&local_3a0);
      *(undefined4 *)(*param_5 + 0x38) = 2;
                    /* try { // try from 00a69658 to 00a696a3 has its CatchHandler @ 00a6b578 */
      FUN_0096db5c();
      local_610 = &DAT_002bc31a;
      if (local_120[0] != (uint *)0x0) {
        local_610 = local_120[0];
      }
      iStack_398 = 0xb;
      uStack_394 = 0;
      local_3a0._0_4_ = 0x2992f1;
      local_3a0._4_4_ = 0;
      FUN_006b67d8(*param_5,&local_3a0,&local_610);
      local_3a0 = &uStack_394;
      puVar1 = auStack_386 + 2;
      iStack_398 = 0;
      uStack_394 = 0;
      uStack_388 = 0;
      auStack_386 = (undefined1  [6])0x0;
      uStack_390 = SUB82(puVar1,0);
      uStack_38e = (undefined2)((ulong)puVar1 >> 0x10);
      uStack_38c = (undefined4)((ulong)puVar1 >> 0x20);
      local_378 = 0;
      lVar24 = *param_5;
      local_380 = 0;
      local_610 = (uint *)0x2b41fa;
      uStack_608 = (undefined4 *)CONCAT44(uStack_608._4_4_,0x1f);
                    /* try { // try from 00a696e4 to 00a696ef has its CatchHandler @ 00a6b354 */
      FUN_0109fa80(&local_3a0,&local_610);
      local_729 = '\x01';
      uStack_758 = 0;
      local_760 = 0;
      uStack_748 = 0;
      local_750 = 0;
      uStack_738 = 0;
      local_740 = 0;
      uStack_731 = 0;
      uStack_730 = 0;
                    /* try { // try from 00a69710 to 00a6971b has its CatchHandler @ 00a6b344 */
      FUN_00973b8c(&local_760,&local_3a0);
                    /* try { // try from 00a6971c to 00a69727 has its CatchHandler @ 00a6b334 */
      FUN_0097df84(lVar24,&local_760);
      if (local_729 == '\0') {
        FUN_006a769c(&local_740);
        FUN_0121c4d4(&local_750);
        FUN_0121c4d4(&local_760);
        local_729 = '\x01';
      }
      FUN_006a769c(&local_380);
      FUN_0121c4d4(&uStack_390);
      FUN_0121c4d4(&local_3a0);
      local_768 = 0;
      local_770 = 0;
      lVar24 = *param_5;
                    /* try { // try from 00a69780 to 00a6978f has its CatchHandler @ 00a6b32c */
      FUN_01098d30(&local_3a0,param_4,&local_770);
      uStack_608 = (undefined4 *)0x4;
      local_610 = (uint *)&DAT_002a1d07;
      puStack_88 = &DAT_002bc31a;
      if (local_3a0 != (uint *)0x0) {
        puStack_88 = local_3a0;
      }
      iStack_80 = iStack_398;
                    /* try { // try from 00a697c0 to 00a697cf has its CatchHandler @ 00a6b324 */
      FUN_006b67d8(lVar24,&local_610,&puStack_88);
      FUN_0121c4d4(&uStack_390);
      FUN_0121c4d4(&local_3a0);
                    /* try { // try from 00a697ec to 00a697f3 has its CatchHandler @ 00a6b578 */
      FUN_0097db8c(*param_5,8);
    }
  }
  else {
                    /* try { // try from 00a692c0 to 00a692cf has its CatchHandler @ 00a6b43c */
    FUN_0121c350(&local_610,*param_5 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a692d0 to 00a692db has its CatchHandler @ 00a6b430 */
    FUN_010832b0(&local_3a0,&local_610);
    FUN_0121c4d4(&local_610);
    lVar24 = *param_3;
    uVar16 = *(uint *)(lVar24 + 0x30);
    if (uVar16 != 0) {
      lVar31 = 0xc0;
      while( true ) {
        lVar24 = *(long *)(lVar24 + 0x28);
                    /* try { // try from 00a69314 to 00a69323 has its CatchHandler @ 00a6b5cc */
        FUN_0121c350(&puStack_88,lVar24 + lVar31 + -0x20,0,0x7fffffff);
                    /* try { // try from 00a69324 to 00a6932f has its CatchHandler @ 00a6b5bc */
        FUN_010832b0(&local_610,&puStack_88);
        FUN_0121c4d4(&puStack_88);
                    /* try { // try from 00a69338 to 00a69343 has its CatchHandler @ 00a6b5b0 */
        uVar20 = FUN_01083a90(&local_3a0,&local_610);
        FUN_0121c4d4(&uStack_608);
        if ((uVar20 & 1) != 0) break;
        if ((ulong)uVar16 * 0xc0 == lVar31) goto LAB_00a694a8;
        lVar31 = lVar31 + 0xc0;
        lVar24 = *param_3;
      }
                    /* try { // try from 00a69498 to 00a694a7 has its CatchHandler @ 00a6b31c */
      FUN_0121cbc8(&local_140,lVar24 + lVar31 + -0xb0,0,0x7fffffff);
    }
LAB_00a694a8:
    if (local_138 == 0) {
                    /* try { // try from 00a694b8 to 00a694c7 has its CatchHandler @ 00a6b320 */
      FUN_0121cbc8(&local_140,&iStack_398,0,0x7fffffff);
    }
    FUN_0121c4d4(&iStack_398);
  }
  if ((*param_5 == 0) || (*(int *)(*param_5 + 0x38) != 2)) {
    FUN_0121c350(&puStack_88,&local_140,0,0x7fffffff);
    bVar6 = false;
  }
  else {
    iStack_398 = 3;
    local_3a0._0_4_ = 0x287da6;
    local_3a0._4_4_ = 0;
                    /* try { // try from 00a69828 to 00a69857 has its CatchHandler @ 00a6b45c */
    FUN_0121c414(&puStack_88,&local_3a0);
    bVar6 = true;
  }
  iVar14 = local_f8;
  sVar28 = (size_t)local_f8;
  puVar18 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    puVar18 = local_100;
  }
  if (local_f8 == DAT_0145aeb0) {
    if (DAT_0145aeb0 != 0) {
      iVar15 = memcmp(puVar18,DAT_0145aea8,(long)DAT_0145aeb0);
      if (iVar15 != 0) goto LAB_00a698a4;
    }
    local_610 = (uint *)((long)&uStack_608 + 4);
    local_3e8 = &uStack_3dc;
    uStack_608 = (undefined4 *)((ulong)uStack_608 & 0xffffff0000000000);
    local_3e0 = 0;
    uStack_3dc = uStack_3dc & 0xffffff00;
    if (local_c20 == 1) {
      if (local_dc8 == 0) {
        if (!bVar13) {
          if (bVar11) {
            iStack_398 = 6;
            local_3a0._0_4_ = 0x277e78;
            local_3a0._4_4_ = 0;
                    /* try { // try from 00a6a49c to 00a6a4a7 has its CatchHandler @ 00a6b1a8 */
            FUN_0121cc9c(&local_610,&local_3a0);
            iStack_398 = 0xc;
            local_3a0._0_4_ = 0x275f0e;
            local_3a0._4_4_ = 0;
                    /* try { // try from 00a6a4bc to 00a6a4c7 has its CatchHandler @ 00a6b1a0 */
            FUN_0121cc9c(&local_3e8,&local_3a0);
          }
          goto LAB_00a69ba0;
        }
        iStack_398 = 4;
        local_3a0._0_4_ = 0x28de15;
        local_3a0._4_4_ = 0;
                    /* try { // try from 00a69f5c to 00a69f67 has its CatchHandler @ 00a6b1d4 */
        FUN_0121cc9c(&local_610,&local_3a0);
        local_788 = 0x18;
        local_790 = "group description to %{}";
                    /* try { // try from 00a69f7c to 00a69f8b has its CatchHandler @ 00a6b1cc */
        FUN_00652d10(&local_3a0,&local_790,&local_c8);
        FUN_0121cd54(&local_3e8,&local_3a0,0,0x7fffffff);
        FUN_0121c4d4(&local_3a0);
        ppuVar29 = &local_c8;
      }
      else {
        iStack_398 = 4;
        local_3a0._0_4_ = 0x28ce4e;
        local_3a0._4_4_ = 0;
                    /* try { // try from 00a69b40 to 00a69b4b has its CatchHandler @ 00a6b238 */
        FUN_0121cc9c(&local_610,&local_3a0);
        local_778 = 0x11;
        local_780 = "group name to %{}";
                    /* try { // try from 00a69b60 to 00a69b6f has its CatchHandler @ 00a6b230 */
        FUN_00652d10(&local_3a0,&local_780,&local_a8);
        FUN_0121cd54(&local_3e8,&local_3a0,0,0x7fffffff);
        FUN_0121c4d4(&local_3a0);
        ppuVar29 = &local_a8;
      }
    }
    else {
LAB_00a69ba0:
      ppuVar29 = (undefined4 **)0x0;
    }
    if ((int)uStack_608 == 0) {
      iStack_398 = 5;
      local_3a0._0_4_ = 0x2b071e;
      local_3a0._4_4_ = 0;
                    /* try { // try from 00a69bc0 to 00a69bcb has its CatchHandler @ 00a6b2a0 */
      FUN_0121cc9c(&local_610,&local_3a0);
      iStack_398 = 0x10;
      local_3a0._0_4_ = 0x278bea;
      local_3a0._4_4_ = 0;
                    /* try { // try from 00a69be0 to 00a69beb has its CatchHandler @ 00a6b298 */
      FUN_0121cc9c(&local_3e8,&local_3a0);
    }
    local_798 = 0x13;
    local_7a0 = "%{} changed the %{}";
                    /* try { // try from 00a69c00 to 00a69c13 has its CatchHandler @ 00a6b3f4 */
    FUN_0064e380(&local_3a0,&local_7a0,&puStack_88,&local_3e8);
    uStack_7a8 = 0x17;
    local_7b0 = "localizedBodyKeyDefault";
    local_7c0 = &DAT_002bc31a;
    if (local_3a0 != (uint *)0x0) {
      local_7c0 = local_3a0;
    }
    local_7b8 = iStack_398;
                    /* try { // try from 00a69c48 to 00a69c53 has its CatchHandler @ 00a6b3d8 */
    FUN_006b67d8(*param_5,&local_7b0,&local_7c0);
    local_3c0 = "you";
    if (!bVar6) {
      local_3c0 = "somebody";
    }
    local_7d0 = "group_%{}_changed_%{}";
    local_3b8 = 3;
    if (!bVar6) {
      local_3b8 = 8;
    }
    local_7c8 = 0x15;
                    /* try { // try from 00a69c94 to 00a69ca7 has its CatchHandler @ 00a6b3d4 */
    FUN_00a6b774(&local_98,&local_7d0,&local_3c0,&local_610);
    uStack_7d8 = 0x10;
    local_7e0 = "localizedBodyKey";
    local_7f0 = (long *)&DAT_002bc31a;
    if (local_98 != (long *)0x0) {
      local_7f0 = local_98;
    }
    local_7e8 = local_90;
                    /* try { // try from 00a69cdc to 00a69ce7 has its CatchHandler @ 00a6b3c4 */
    FUN_006b67d8(*param_5,&local_7e0,&local_7f0);
    if (bVar6) {
      uVar25 = 0;
    }
    else {
      local_860 = (char *)((ulong)local_860 & 0xffffffff00000000);
      local_7f8 = 6;
      local_800 = "%{}%{}";
                    /* try { // try from 00a69d10 to 00a69d27 has its CatchHandler @ 00a6b2d4 */
      FUN_00a674a8(&local_3c0,&local_800,&PTR_s_localizedStringParameter_013cfb40,&local_860);
      local_810 = "";
      if (local_3c0 != (char *)0x0) {
        local_810 = local_3c0;
      }
      local_820 = &DAT_002bc31a;
      if (local_140 != (undefined4 *)0x0) {
        local_820 = local_140;
      }
      local_808 = local_3b8;
      local_818 = local_138;
                    /* try { // try from 00a69d64 to 00a69d6f has its CatchHandler @ 00a6b2d0 */
      FUN_006b67d8(*param_5,&local_810,&local_820);
      FUN_0121c4d4(&local_3c0);
      uVar25 = 1;
    }
    if (ppuVar29 != (undefined4 **)0x0) {
      uVar20 = (ulong)local_860 >> 0x20;
      local_860 = (char *)CONCAT44((int)uVar20,uVar25);
      local_828 = 6;
      local_830 = "%{}%{}";
                    /* try { // try from 00a69d98 to 00a69daf has its CatchHandler @ 00a6b318 */
      FUN_00a674a8(&local_3c0,&local_830,&PTR_s_localizedStringParameter_013cfb40,&local_860);
      local_840 = "";
      if (local_3c0 != (char *)0x0) {
        local_840 = local_3c0;
      }
      local_850 = &DAT_002bc31a;
      if (*ppuVar29 != (undefined4 *)0x0) {
        local_850 = *ppuVar29;
      }
      local_848 = *(undefined4 *)(ppuVar29 + 1);
      local_838 = local_3b8;
                    /* try { // try from 00a69dec to 00a69df7 has its CatchHandler @ 00a6b308 */
      FUN_006b67d8(*param_5,&local_840,&local_850);
      FUN_0121c4d4(&local_3c0);
    }
    FUN_0121c4d4(&local_98);
    pplVar22 = (long **)&local_3a0;
LAB_00a6ad5c:
    FUN_0121c4d4(pplVar22);
    FUN_0121c4d4(&local_3e8);
    FUN_0121c4d4(&local_610);
    lVar24 = *param_5;
  }
  else {
LAB_00a698a4:
    if (iVar14 == DAT_0145aec0) {
      if (iVar14 != 0) {
        iVar15 = memcmp(puVar18,DAT_0145aeb8,sVar28);
        if (iVar15 != 0) goto LAB_00a698c8;
      }
LAB_00a69960:
      local_610 = (uint *)((long)&uStack_608 + 4);
      local_3e8 = &uStack_3dc;
      uStack_608 = (undefined4 *)((ulong)uStack_608 & 0xffffff0000000000);
      local_3e0 = 0;
      uStack_3dc = uStack_3dc & 0xffffff00;
      if ((int)local_158 != 0) {
                    /* try { // try from 00a6999c to 00a699ab has its CatchHandler @ 00a6b3bc */
        FUN_0121cbc8(&local_3e8,(void *)((long)local_160 + (long)((int)local_158 + -1) * 0x10),0,
                     0x7fffffff);
        lVar24 = (long)(int)local_158;
        local_158 = CONCAT44(local_158._4_4_,(int)(lVar24 + -1));
        FUN_0121c4d4((void *)((long)local_160 + (lVar24 + -1) * 0x10));
        if ((int)local_158 != 0) {
          iStack_398 = 2;
          local_3a0._0_4_ = 0x2b8fef;
          local_3a0._4_4_ = 0;
                    /* try { // try from 00a699e8 to 00a699f7 has its CatchHandler @ 00a6b300 */
          FUN_008e2c88(&local_98,local_160,(void *)((long)local_160 + (long)(int)local_158 * 0x10),
                       &local_3a0,&local_3c0);
          FUN_0121cd54(&local_610,&local_98,0,0x7fffffff);
          FUN_0121c4d4(&local_98);
        }
      }
      iVar14 = local_f8;
      local_98 = (long *)local_8c;
      sVar28 = (size_t)local_f8;
      local_90 = 0;
      local_8c[0] = 0;
      puVar18 = &DAT_002bc31a;
      if (local_100 != (undefined4 *)0x0) {
        puVar18 = local_100;
      }
      if (local_f8 == DAT_0145aec0) {
        if (DAT_0145aec0 != 0) {
          iVar15 = memcmp(puVar18,DAT_0145aeb8,(long)DAT_0145aec0);
          if (iVar15 != 0) goto LAB_00a69a60;
        }
        local_3a0._0_4_ = 0x29f69c;
        if (!bVar6 && bVar9) {
          local_3a0._0_4_ = 0x2c9979;
        }
        iStack_398 = 0xc;
        if (!bVar6 && bVar9) {
          iStack_398 = 0x11;
        }
        local_3a0._4_4_ = 0;
                    /* try { // try from 00a69e44 to 00a69e4f has its CatchHandler @ 00a6b2a8 */
        FUN_0121cc9c(&local_98,&local_3a0);
LAB_00a69ff8:
        if (local_c20 == 1) goto LAB_00a6a01c;
LAB_00a6a004:
        iVar14 = local_f8;
        if ((!bVar6) && ((bool)(bVar9 | bVar10 | bVar12))) goto LAB_00a6a01c;
        if (1 < local_c20) {
          local_3c0 = local_3b4;
          sVar28 = (size_t)local_f8;
          local_3b8 = 0;
          local_3b4[0] = '\0';
          puVar18 = &DAT_002bc31a;
          if (local_100 != (undefined4 *)0x0) {
            puVar18 = local_100;
          }
          if ((local_f8 == DAT_0145aec0) &&
             ((DAT_0145aec0 == 0 ||
              (iVar15 = memcmp(puVar18,DAT_0145aeb8,(long)DAT_0145aec0), iVar15 == 0)))) {
            if (bVar9) {
              local_9b8 = 0x1b;
              local_9c0 = "%{} added you to the group.";
                    /* try { // try from 00a6a528 to 00a6a537 has its CatchHandler @ 00a6b198 */
              FUN_00652d10(&local_3a0,&local_9c0,&puStack_88);
              goto LAB_00a6aacc;
            }
            local_860 = (char *)((long)&local_858 + 4);
            local_858 = 0;
            local_3a0._0_4_ = 0x281cab;
            local_3a0._4_4_ = 0;
            iStack_398 = 0x23;
                    /* try { // try from 00a6aa08 to 00a6aa2b has its CatchHandler @ 00a6b1b0 */
            FUN_009536ac(&local_860,&local_3a0,&puStack_88,&local_610,&local_3e8);
            FUN_0117dc58(&local_860,&local_3a0);
            FUN_0121cd54(&local_3c0,&local_860,0,0x7fffffff);
            puVar26 = &local_860;
          }
          else {
            if ((iVar14 == DAT_0145aed0) &&
               ((iVar14 == 0 || (iVar14 = memcmp(puVar18,DAT_0145aec8,sVar28), iVar14 == 0)))) {
              if (bVar10) {
                local_9c8 = 0x1d;
                local_9d0 = "%{} removed you to the group.";
                    /* try { // try from 00a6a958 to 00a6a967 has its CatchHandler @ 00a6b190 */
                FUN_00652d10(&local_3a0,&local_9d0,&puStack_88);
              }
              else {
                local_9d8 = 0x27;
                local_9e0 = "%{} removed %{} and %{} from the group.";
                    /* try { // try from 00a6aa5c to 00a6aa73 has its CatchHandler @ 00a6b188 */
                FUN_00a6b8b8(&local_3a0,&local_9e0,&puStack_88,&local_610,&local_3e8);
              }
            }
            else {
              plVar35 = (long *)&DAT_002bc31a;
              if (local_98 != (long *)0x0) {
                plVar35 = local_98;
              }
              if (local_90 == 0xb) {
                if (*plVar35 != 0x64615f7465736e75 ||
                    *(long *)((long)plVar35 + 3) != 0x6e696d64615f7465) goto LAB_00a6a9b4;
                local_9f8 = 0x2c;
                local_a00 = "%{} took away admin rights from %{} and %{}.";
                    /* try { // try from 00a6aab4 to 00a6aacb has its CatchHandler @ 00a6b150 */
                FUN_00a6b8b8(&local_3a0,&local_a00,&puStack_88,&local_610,&local_3e8);
              }
              else if ((local_90 == 9) &&
                      (*plVar35 == 0x696d64615f746573 && (char)plVar35[1] == 'n')) {
                local_9e8 = 0x2d;
                local_9f0 = "%{} made %{} and %{} the admins of the group.";
                    /* try { // try from 00a6a244 to 00a6a25b has its CatchHandler @ 00a6b158 */
                FUN_00a6b8b8(&local_3a0,&local_9f0,&puStack_88,&local_610,&local_3e8);
              }
              else {
LAB_00a6a9b4:
                local_a08 = 0x22;
                local_a10 = "%{} updated rights of %{} and %{}.";
                    /* try { // try from 00a6a9c8 to 00a6a9df has its CatchHandler @ 00a6b1bc */
                FUN_00a6b8b8(&local_3a0,&local_a10,&puStack_88,&local_610,&local_3e8);
              }
            }
LAB_00a6aacc:
            FUN_0121cd54(&local_3c0,&local_3a0,0,0x7fffffff);
            puVar26 = &local_3a0;
          }
          FUN_0121c4d4(puVar26);
          uStack_a18 = 0x17;
          local_a20 = "localizedBodyKeyDefault";
          local_a30 = "";
          if (local_3c0 != (char *)0x0) {
            local_a30 = local_3c0;
          }
          local_a28 = local_3b8;
                    /* try { // try from 00a6ab1c to 00a6ab27 has its CatchHandler @ 00a6b270 */
          FUN_006b67d8(*param_5,&local_a20,&local_a30);
          local_860 = "you";
          if (!bVar6) {
            local_860 = "somebody";
          }
          local_a40 = "group_%{}_%{}S";
          uVar25 = 3;
          if (!bVar6) {
            uVar25 = 8;
          }
          local_a38 = 0xe;
          local_858 = CONCAT44(local_858._4_4_,uVar25);
                    /* try { // try from 00a6ab68 to 00a6ab7b has its CatchHandler @ 00a6b268 */
          FUN_00a6b774(&local_3a0,&local_a40,&local_860,&local_98);
          uStack_a48 = 0x10;
          local_a50 = "localizedBodyKey";
          local_a60 = &DAT_002bc31a;
          if ((undefined4 *)CONCAT44(local_3a0._4_4_,(int)local_3a0) != (undefined4 *)0x0) {
            local_a60 = (undefined4 *)CONCAT44(local_3a0._4_4_,(int)local_3a0);
          }
          local_a58 = iStack_398;
                    /* try { // try from 00a6abb0 to 00a6abbb has its CatchHandler @ 00a6b264 */
          FUN_006b67d8(*param_5,&local_a50,&local_a60);
          if (bVar6) {
            iVar14 = 0;
          }
          else {
            local_880[0] = 0;
            local_a68 = 6;
            local_a70 = "%{}%{}";
                    /* try { // try from 00a6abe0 to 00a6abf7 has its CatchHandler @ 00a6b1e0 */
            FUN_00a674a8(&local_860,&local_a70,&PTR_s_localizedStringParameter_013cfb40,local_880);
            local_a80 = "";
            if (local_860 != (char *)0x0) {
              local_a80 = local_860;
            }
            local_a90 = &DAT_002bc31a;
            if (local_140 != (undefined4 *)0x0) {
              local_a90 = local_140;
            }
            local_a78 = (undefined4)local_858;
            local_a88 = local_138;
                    /* try { // try from 00a6ac34 to 00a6ac3f has its CatchHandler @ 00a6b1dc */
            FUN_006b67d8(*param_5,&local_a80,&local_a90);
            FUN_0121c4d4(&local_860);
            iVar14 = 1;
          }
          local_a98 = 6;
          local_aa0 = "%{}%{}";
                    /* try { // try from 00a6ac64 to 00a6ac7b has its CatchHandler @ 00a6b260 */
          local_880[0] = iVar14;
          FUN_00a674a8(&local_860,&local_aa0,&PTR_s_localizedStringParameter_013cfb40,local_880);
          local_ab0 = "";
          if (local_860 != (char *)0x0) {
            local_ab0 = local_860;
          }
          local_ac0 = &DAT_002bc31a;
          if (local_610 != (uint *)0x0) {
            local_ac0 = local_610;
          }
          local_aa8 = (undefined4)local_858;
          local_ab8 = (int)uStack_608;
                    /* try { // try from 00a6acb8 to 00a6acc3 has its CatchHandler @ 00a6b25c */
          FUN_006b67d8(*param_5,&local_ab0,&local_ac0);
          FUN_0121c4d4(&local_860);
          local_ad0 = "%{}%{}";
          local_ac8 = 6;
                    /* try { // try from 00a6ace0 to 00a6acf7 has its CatchHandler @ 00a6b258 */
          local_880[0] = iVar14 + 1;
          FUN_00a674a8(&local_860,&local_ad0,&PTR_s_localizedStringParameter_013cfb40,local_880);
          local_ae0 = "";
          if (local_860 != (char *)0x0) {
            local_ae0 = local_860;
          }
          local_af0 = &DAT_002bc31a;
          if (local_3e8 != (uint *)0x0) {
            local_af0 = local_3e8;
          }
          local_ad8 = (undefined4)local_858;
          local_ae8 = local_3e0;
                    /* try { // try from 00a6ad34 to 00a6ad3f has its CatchHandler @ 00a6b254 */
          FUN_006b67d8(*param_5,&local_ae0,&local_af0);
          goto LAB_00a6ad40;
        }
        *(undefined1 *)(*param_5 + 0x68) = 1;
                    /* try { // try from 00a6a2b0 to 00a6a2b3 has its CatchHandler @ 00a6b278 */
        FUN_0096db5c();
      }
      else {
LAB_00a69a60:
        if (iVar14 != DAT_0145aed0) {
LAB_00a69a94:
          if ((local_c20 == 0) || (local_dcc != local_c20)) {
            if ((local_c20 == 0) || (local_db4 != local_c20)) {
              local_3a0._0_4_ = 0x28de1a;
              if (!bVar6 && bVar12) {
                local_3a0._0_4_ = 0x281c83;
              }
              iStack_398 = 0xe;
              if (!bVar6 && bVar12) {
                iStack_398 = 0x13;
              }
              local_3a0._4_4_ = 0;
                    /* try { // try from 00a69fec to 00a69ff7 has its CatchHandler @ 00a6b1f8 */
              FUN_0121cc9c(&local_98,&local_3a0);
            }
            else {
              local_3a0._0_4_ = 0x293708;
              if (!bVar6 && bVar8) {
                local_3a0._0_4_ = 0x2936f7;
              }
              iStack_398 = 0xb;
              if (!bVar6 && bVar8) {
                iStack_398 = 0x10;
              }
              local_3a0._4_4_ = 0;
                    /* try { // try from 00a69e98 to 00a69ea3 has its CatchHandler @ 00a6b1fc */
              FUN_0121cc9c(&local_98,&local_3a0);
            }
          }
          else {
            local_3a0._0_4_ = 0x2a8356;
            if (!bVar6 && bVar7) {
              local_3a0._0_4_ = 0x29f6a9;
            }
            iStack_398 = 9;
            if (!bVar6 && bVar7) {
              iStack_398 = 0xe;
            }
            local_3a0._4_4_ = 0;
                    /* try { // try from 00a69adc to 00a69ae7 has its CatchHandler @ 00a6b294 */
            FUN_0121cc9c(&local_98,&local_3a0);
          }
          goto LAB_00a69ff8;
        }
        if (iVar14 != 0) {
          iVar14 = memcmp(puVar18,DAT_0145aec8,sVar28);
          if (iVar14 != 0) goto LAB_00a69a94;
        }
        if (local_c20 == 1) {
          puVar18 = &DAT_002bc31a;
          if (local_140 != (undefined4 *)0x0) {
            puVar18 = local_140;
          }
          puVar23 = &DAT_002bc31a;
          if (local_3e8 != (uint *)0x0) {
            puVar23 = local_3e8;
          }
          if (local_138 != local_3e0) goto LAB_00a69ef0;
          if (local_138 != 0) {
            iVar14 = memcmp(puVar18,puVar23,(long)local_138);
            if (iVar14 != 0) goto LAB_00a69ef0;
          }
          iStack_398 = 4;
          local_3a0._0_4_ = 0x2ab0cf;
        }
        else {
LAB_00a69ef0:
          local_3a0._0_4_ = 0x2c3632;
          if (!bVar6 && bVar10) {
            local_3a0._0_4_ = 0x2c361e;
          }
          iStack_398 = 0xe;
          if (!bVar6 && bVar10) {
            iStack_398 = 0x13;
          }
        }
        local_3a0._4_4_ = 0;
                    /* try { // try from 00a69f28 to 00a69f33 has its CatchHandler @ 00a6b290 */
        FUN_0121cc9c(&local_98,&local_3a0);
        if (local_c20 != 1) goto LAB_00a6a004;
LAB_00a6a01c:
        iVar14 = local_f8;
        local_3c0 = local_3b4;
        sVar28 = (size_t)local_f8;
        local_3b8 = 0;
        local_3b4[0] = '\0';
        puVar18 = &DAT_002bc31a;
        if (local_100 != (undefined4 *)0x0) {
          puVar18 = local_100;
        }
        if ((local_f8 == DAT_0145aec0) &&
           ((DAT_0145aec0 == 0 ||
            (iVar15 = memcmp(puVar18,DAT_0145aeb8,(long)DAT_0145aec0), iVar15 == 0)))) {
          local_868 = 0x1b;
          local_870 = "%{} added %{} to the group.";
          if (bVar9) {
            iStack_398 = 3;
            local_3a0._0_4_ = 0x29981c;
            local_3a0._4_4_ = 0;
                    /* try { // try from 00a6a28c to 00a6a297 has its CatchHandler @ 00a6b288 */
            FUN_0121c414(local_880,&local_3a0);
          }
          else {
                    /* try { // try from 00a6a2f8 to 00a6a30b has its CatchHandler @ 00a6b288 */
            FUN_0121c350(local_880,&local_3e8,0,0x7fffffff);
          }
                    /* try { // try from 00a6a310 to 00a6a323 has its CatchHandler @ 00a6b27c */
          FUN_0064e380(&local_860,&local_870,&puStack_88,local_880);
LAB_00a6a564:
          FUN_0121cd54(&local_3c0,&local_860,0,0x7fffffff);
          FUN_0121c4d4(&local_860);
          piVar21 = local_880;
LAB_00a6a584:
          FUN_0121c4d4(piVar21);
        }
        else {
          iVar15 = local_90;
          plVar35 = (long *)&DAT_002bc31a;
          if (local_98 != (long *)0x0) {
            plVar35 = local_98;
          }
          if ((local_90 == 4) && ((int)*plVar35 == 0x5446454c)) {
            local_888 = 0x13;
            local_890 = "%{} left the group.";
                    /* try { // try from 00a6a4e0 to 00a6a4ef has its CatchHandler @ 00a6b1c4 */
            FUN_00652d10(&local_3a0,&local_890,&puStack_88);
            goto LAB_00a6a4f4;
          }
          if ((iVar14 == DAT_0145aed0) &&
             ((iVar14 == 0 || (iVar14 = memcmp(puVar18,DAT_0145aec8,sVar28), iVar14 == 0)))) {
            local_898 = 0x1f;
            local_8a0 = "%{} removed %{} from the group.";
            if (bVar10) {
              iStack_398 = 3;
              local_3a0._0_4_ = 0x29981c;
              local_3a0._4_4_ = 0;
                    /* try { // try from 00a6a2e8 to 00a6a2f3 has its CatchHandler @ 00a6b1f0 */
              FUN_0121c414(local_880,&local_3a0);
            }
            else {
                    /* try { // try from 00a6a53c to 00a6a54f has its CatchHandler @ 00a6b1f0 */
              FUN_0121c350(local_880,&local_3e8,0,0x7fffffff);
            }
                    /* try { // try from 00a6a550 to 00a6a563 has its CatchHandler @ 00a6b1ec */
            FUN_0064e380(&local_860,&local_8a0,&puStack_88,local_880);
            goto LAB_00a6a564;
          }
          switch(iVar15) {
          case 9:
            if (*plVar35 == 0x696d64615f746573 && (char)plVar35[1] == 'n') {
              uStack_8a8 = 0x24;
              pcStack_8b0 = "%{} made %{} the admin of the group.";
              FUN_0064e380(&local_3a0,&pcStack_8b0,&puStack_88,&local_3e8);
              goto LAB_00a6a4f4;
            }
            break;
          case 0xb:
            if (*plVar35 == 0x64615f7465736e75 && *(long *)((long)plVar35 + 3) == 0x6e696d64615f7465
               ) {
              uStack_8c8 = 0x24;
              pcStack_8d0 = "%{} took away admin rights from %{}.";
              FUN_0064e380(&local_3a0,&pcStack_8d0,&puStack_88,&local_3e8);
              goto LAB_00a6a4f4;
            }
            break;
          case 0xe:
            if (*plVar35 == 0x7465735f666c6573 && *(long *)((long)plVar35 + 6) == 0x6e696d64615f7465
               ) {
              uStack_8b8 = 0x24;
              pcStack_8c0 = "%{} made you the admin of the group.";
              FUN_00652d10(&local_3a0,&pcStack_8c0,&puStack_88);
            }
            else {
              if (*plVar35 != 0x5f64657461647075 ||
                  *(long *)((long)plVar35 + 6) != 0x7265626d656d5f64) break;
              uStack_8e8 = 0x1a;
              pcStack_8f0 = "%{} updated rights of %{}.";
              FUN_0064e380(&local_3a0,&pcStack_8f0,&puStack_88,&local_3e8);
            }
LAB_00a6a4f4:
            FUN_0121cd54(&local_3c0,&local_3a0,0,0x7fffffff);
            piVar21 = (int *)&local_3a0;
            goto LAB_00a6a584;
          case 0x10:
            if (*plVar35 == 0x736e755f666c6573 && plVar35[1] == 0x6e696d64615f7465) {
              uStack_8d8 = 0x24;
              pcStack_8e0 = "%{} took away admin rights from you.";
              FUN_00652d10(&local_3a0,&pcStack_8e0,&puStack_88);
              goto LAB_00a6a4f4;
            }
            break;
          case 0x13:
            if ((*plVar35 == 0x6470755f666c6573 && plVar35[1] == 0x6d656d5f64657461) &&
                *(long *)((long)plVar35 + 0xb) == 0x7265626d656d5f64) {
              uStack_8f8 = 0x18;
              pcStack_900 = "%{} updated your rights.";
              FUN_00652d10(&local_3a0,&pcStack_900,&puStack_88);
              goto LAB_00a6a4f4;
            }
          }
        }
        uStack_908 = 0x17;
        local_910 = "localizedBodyKeyDefault";
        local_920 = "";
        if (local_3c0 != (char *)0x0) {
          local_920 = local_3c0;
        }
        local_918 = local_3b8;
                    /* try { // try from 00a6a5bc to 00a6a5c7 has its CatchHandler @ 00a6b3b4 */
        FUN_006b67d8(*param_5,&local_910,&local_920);
        local_860 = "you";
        if (!bVar6) {
          local_860 = "somebody";
        }
        local_930 = "group_%{}_%{}";
        uVar25 = 3;
        if (!bVar6) {
          uVar25 = 8;
        }
        local_928 = 0xd;
        local_858 = CONCAT44(local_858._4_4_,uVar25);
                    /* try { // try from 00a6a608 to 00a6a61b has its CatchHandler @ 00a6b3ac */
        FUN_00a6b774(&local_3a0,&local_930,&local_860,&local_98);
        uStack_938 = 0x10;
        local_940 = "localizedBodyKey";
        local_950 = &DAT_002bc31a;
        if ((undefined4 *)CONCAT44(local_3a0._4_4_,(int)local_3a0) != (undefined4 *)0x0) {
          local_950 = (undefined4 *)CONCAT44(local_3a0._4_4_,(int)local_3a0);
        }
        local_948 = iStack_398;
                    /* try { // try from 00a6a650 to 00a6a65b has its CatchHandler @ 00a6b390 */
        FUN_006b67d8(*param_5,&local_940,&local_950);
        if (bVar6) {
          local_880[0] = 0;
        }
        else {
          local_880[0] = 0;
          local_958 = 6;
          local_960 = "%{}%{}";
                    /* try { // try from 00a6a680 to 00a6a697 has its CatchHandler @ 00a6b2cc */
          FUN_00a674a8(&local_860,&local_960,&PTR_s_localizedStringParameter_013cfb40,local_880);
          local_970 = "";
          if (local_860 != (char *)0x0) {
            local_970 = local_860;
          }
          local_980 = &DAT_002bc31a;
          if (local_140 != (undefined4 *)0x0) {
            local_980 = local_140;
          }
          local_968 = (undefined4)local_858;
          local_978 = local_138;
                    /* try { // try from 00a6a6d4 to 00a6a6df has its CatchHandler @ 00a6b2c8 */
          FUN_006b67d8(*param_5,&local_970,&local_980);
          FUN_0121c4d4(&local_860);
          local_880[0] = 1;
        }
        local_988 = 6;
        local_990 = "%{}%{}";
                    /* try { // try from 00a6a704 to 00a6a71b has its CatchHandler @ 00a6b38c */
        FUN_00a674a8(&local_860,&local_990,&PTR_s_localizedStringParameter_013cfb40,local_880);
        local_9a0 = "";
        if (local_860 != (char *)0x0) {
          local_9a0 = local_860;
        }
        local_9b0 = &DAT_002bc31a;
        if (local_3e8 != (uint *)0x0) {
          local_9b0 = local_3e8;
        }
        local_998 = (undefined4)local_858;
        local_9a8 = local_3e0;
                    /* try { // try from 00a6a758 to 00a6a763 has its CatchHandler @ 00a6b37c */
        FUN_006b67d8(*param_5,&local_9a0,&local_9b0);
LAB_00a6ad40:
        FUN_0121c4d4(&local_860);
        FUN_0121c4d4(&local_3a0);
        FUN_0121c4d4(&local_3c0);
      }
      pplVar22 = &local_98;
      goto LAB_00a6ad5c;
    }
LAB_00a698c8:
    if (iVar14 == DAT_0145aed0) {
      if (iVar14 != 0) {
        iVar15 = memcmp(puVar18,DAT_0145aec8,sVar28);
        if (iVar15 != 0) goto LAB_00a698fc;
      }
      goto LAB_00a69960;
    }
LAB_00a698fc:
    if (iVar14 == DAT_0145aee0) {
      if (iVar14 != 0) {
        iVar15 = memcmp(puVar18,DAT_0145aed8,sVar28);
        if (iVar15 != 0) goto LAB_00a69928;
      }
      goto LAB_00a69960;
    }
LAB_00a69928:
    if (iVar14 == DAT_0145aea0) {
      if (iVar14 == 0) {
        bVar13 = true;
      }
      else {
        iVar14 = memcmp(puVar18,DAT_0145ae98,sVar28);
        bVar13 = iVar14 == 0;
      }
      if ((!bVar6 && bVar13) && (bVar9)) {
        local_af8 = 0x1b;
        local_b00 = "%{} added you to the group.";
                    /* try { // try from 00a6a354 to 00a6a363 has its CatchHandler @ 00a6b228 */
        FUN_00652d10(&local_3a0,&local_b00,&puStack_88);
        uStack_b08 = 0x17;
        local_b10 = "localizedBodyKeyDefault";
        local_b20 = &DAT_002bc31a;
        if (local_3a0 != (uint *)0x0) {
          local_b20 = local_3a0;
        }
        local_b18 = iStack_398;
                    /* try { // try from 00a6a398 to 00a6a3a3 has its CatchHandler @ 00a6b21c */
        FUN_006b67d8(*param_5,&local_b10,&local_b20);
        local_b40 = "group_somebody_self_added_member";
        uStack_b28 = 0x10;
        local_b30 = "localizedBodyKey";
        local_b38 = 0x20;
                    /* try { // try from 00a6a3cc to 00a6a3d7 has its CatchHandler @ 00a6b218 */
        FUN_006b67d8(*param_5,&local_b30,&local_b40);
        local_3e8 = (uint *)((ulong)local_3e8 & 0xffffffff00000000);
        local_b48 = 6;
        local_b50 = "%{}%{}";
                    /* try { // try from 00a6a3f0 to 00a6a407 has its CatchHandler @ 00a6b214 */
        FUN_00a674a8(&local_610,&local_b50,&PTR_s_localizedStringParameter_013cfb40,&local_3e8);
        local_b60 = &DAT_002bc31a;
        if (local_610 != (uint *)0x0) {
          local_b60 = local_610;
        }
        local_b70 = &DAT_002bc31a;
        if (local_140 != (undefined4 *)0x0) {
          local_b70 = local_140;
        }
        local_b58 = (int)uStack_608;
        local_b68 = local_138;
                    /* try { // try from 00a6a444 to 00a6a44f has its CatchHandler @ 00a6b200 */
        FUN_006b67d8(*param_5,&local_b60,&local_b70);
        FUN_0121c4d4(&local_610);
        FUN_0121c4d4(&local_3a0);
      }
    }
    if (*param_5 == 0) goto LAB_00a6adbc;
    *(undefined1 *)(*param_5 + 0x68) = 1;
                    /* try { // try from 00a6a470 to 00a6a473 has its CatchHandler @ 00a6b498 */
    FUN_0096db5c();
    lVar24 = *param_5;
  }
  if (lVar24 != 0) {
    uStack_b78 = 0xd;
    local_b80 = "systemMessage";
    local_b90[0] = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      local_b90[0] = local_100;
    }
                    /* try { // try from 00a6ada8 to 00a6adbb has its CatchHandler @ 00a6b498 */
    FUN_006b67d8(lVar24,&local_b80,local_b90);
    FUN_0096ea60(*param_5);
  }
LAB_00a6adbc:
  local_3c0 = (char *)((ulong)local_3c0 & 0xffffffff00000000);
  uStack_b98 = 0xf;
  local_ba0 = "metadataVersion";
  lVar31 = *param_3;
                    /* try { // try from 00a6addc to 00a6ae27 has its CatchHandler @ 00a6b4d0 */
  iVar14 = FUN_006b734c(lVar31 + 0x38,&local_ba0);
  bVar13 = iVar14 != *(int *)(lVar31 + 0x40);
  lVar24 = 0;
  if (bVar13) {
    lVar24 = *(long *)(lVar31 + 0x38) + (long)iVar14 * 0x28 + 0x10;
  }
  puVar26 = &DAT_0145a308;
  if (bVar13) {
    puVar26 = (undefined8 *)(lVar24 + 8);
  }
  FUN_0121c350(&local_3e8,puVar26,0,0x7fffffff);
  local_98 = (long *)0x0;
  local_610 = &DAT_002bc31a;
  if (local_3e8 != (uint *)0x0) {
    local_610 = local_3e8;
  }
  uStack_608 = (undefined4 *)CONCAT44(uStack_608._4_4_,local_3e0);
  iStack_398 = local_3e0;
  uStack_394 = uStack_608._4_4_;
  local_3a0._0_4_ = (int)local_610;
  local_3a0._4_4_ = (undefined4)((ulong)local_610 >> 0x20);
                    /* try { // try from 00a6ae54 to 00a6ae6b has its CatchHandler @ 00a6b4bc */
  uVar20 = FUN_01051e1c(&local_98,0xffffffff80000000,0x7fffffff,&local_3a0,&local_610);
  if (((uVar20 & 1) == 0) || ((int)uStack_608 != 0)) {
    iVar14 = 0;
  }
  else {
    iVar14 = (int)local_98;
    local_3c0 = (char *)CONCAT44(local_3c0._4_4_,iVar14);
  }
  puVar18 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    puVar18 = local_100;
  }
  if (((local_f8 == DAT_0145aef0) &&
      ((DAT_0145aef0 == 0 || (iVar15 = memcmp(puVar18,DAT_0145aee8,(long)DAT_0145aef0), iVar15 == 0)
       ))) || (local_e0 == iVar14 + 1)) {
    uStack_ba8 = 0xf;
    local_bb0 = "metadataVersion";
    lVar24 = *param_3;
    uStack_394 = 0;
    uStack_390 = 0;
    local_3a0._4_4_ = 0;
    iStack_398 = 0;
    uStack_38e = 0;
    uStack_38c = 0;
    uStack_388 = 0;
    local_3a0._0_4_ = 1;
                    /* try { // try from 00a6af00 to 00a6af07 has its CatchHandler @ 00a6b448 */
    FUN_0104fa58(&local_3a0,local_e0);
    local_bc0 = (ulong)&local_3a0 | 4;
    local_bb8 = (int)local_3a0 + -1;
                    /* try { // try from 00a6af1c to 00a6af2b has its CatchHandler @ 00a6b444 */
    FUN_006cfba0(lVar24,&local_bb0,&local_bc0);
    uStack_bc8 = 0x14;
    local_bd0 = "needsFetchStreamInfo";
                    /* try { // try from 00a6af44 to 00a6af4b has its CatchHandler @ 00a6b4bc */
    FUN_006cfb28(*param_3,&local_bd0);
  }
  else if (iVar14 < local_e0) {
    local_be8 = 0x33;
    local_bf0 = "Sequence broken in stream update %{} vs current %{}";
                    /* try { // try from 00a6af6c to 00a6af7f has its CatchHandler @ 00a6b2fc */
    FUN_00a6b930(&local_610,&local_bf0,&local_e0,&local_3c0);
    puVar23 = &DAT_002bc31a;
    if (local_610 != (uint *)0x0) {
      puVar23 = local_610;
    }
    local_3a0._0_4_ = (int)puVar23;
    local_3a0._4_4_ = (undefined4)((ulong)puVar23 >> 0x20);
    iStack_398 = (int)uStack_608;
                    /* try { // try from 00a6afa0 to 00a6afbb has its CatchHandler @ 00a6b2ec */
    FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/Messaging/MessagingTransport.cpp",
                 0xa7e0000004c,3,&local_3a0);
    FUN_0121c4d4(&local_610);
    local_c10 = &DAT_002aa829;
    uStack_bf8 = 0x14;
    local_c00 = "needsFetchStreamInfo";
    local_c08 = 1;
                    /* try { // try from 00a6aff0 to 00a6affb has its CatchHandler @ 00a6b2e8 */
    FUN_006cfba0(*param_3,&local_c00,&local_c10);
                    /* try { // try from 00a6affc to 00a6b003 has its CatchHandler @ 00a6b4bc */
    FUN_00a6ba70(param_1);
  }
  else {
    local_bd8 = 0x24;
    local_be0 = "Old stream update %{} vs current %{}";
                    /* try { // try from 00a6b028 to 00a6b03b has its CatchHandler @ 00a6b2e4 */
    FUN_00a6b930(&local_610,&local_be0,&local_e0,&local_3c0);
    puVar23 = &DAT_002bc31a;
    if (local_610 != (uint *)0x0) {
      puVar23 = local_610;
    }
    local_3a0._0_4_ = (int)puVar23;
    local_3a0._4_4_ = (undefined4)((ulong)puVar23 >> 0x20);
    iStack_398 = (int)uStack_608;
                    /* try { // try from 00a6b05c to 00a6b077 has its CatchHandler @ 00a6b2e0 */
    FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/Messaging/MessagingTransport.cpp",
                 0xa780000004c,3,&local_3a0);
    FUN_0121c4d4(&local_610);
                    /* try { // try from 00a6b080 to 00a6b087 has its CatchHandler @ 00a6b4bc */
    FUN_00a6ba70(param_1);
  }
  FUN_0121c4d4(&local_3e8);
  FUN_0121c4d4(&puStack_88);
  if ((int)local_158 != 0) {
    iVar14 = (int)local_158 + -1;
    local_158 = CONCAT44(local_158._4_4_,iVar14);
    FUN_0121c4d4((void *)((long)local_160 + (long)iVar14 * 0x10));
    for (; iVar14 != 0; iVar14 = iVar14 + -1) {
      lVar24 = (long)(int)local_158;
      local_158._4_4_ = (int)((ulong)local_158 >> 0x20);
      local_158 = CONCAT44(local_158._4_4_,(int)(lVar24 + -1));
      FUN_0121c4d4((void *)((long)local_160 + (lVar24 + -1) * 0x10));
    }
  }
  if (local_158._4_4_ != 0) {
    memset(local_160,0,(long)local_158._4_4_ << 4);
  }
  if (local_160 != (void *)0x0) {
    operator_delete__(local_160);
  }
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(local_120);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_a8);
  return 1;
}

