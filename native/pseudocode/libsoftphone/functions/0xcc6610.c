// rea decompile_all
// name: FUN_00cc6610
// address: 0xcc6610
// body: available
// range: 0xcc6610-0xcc6fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc6610(long param_1)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined4 **ppuVar10;
  long lVar11;
  undefined4 *puVar12;
  long *plVar13;
  undefined4 uVar14;
  ulong uVar15;
  undefined *local_3d0;
  undefined4 local_3c8;
  undefined1 *local_3c0;
  undefined4 local_3b8;
  undefined1 *local_3b0;
  undefined4 local_3a8;
  undefined4 *local_3a0;
  undefined4 local_398;
  char *local_390;
  undefined4 local_388;
  undefined1 *local_380;
  undefined4 local_378;
  undefined4 *local_370;
  undefined4 local_368;
  undefined1 *local_360;
  undefined4 local_358;
  char *local_350;
  undefined4 local_348;
  int local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined2 uStack_330;
  undefined2 uStack_32e;
  undefined6 uStack_32c;
  ulong local_320;
  int local_318;
  undefined *local_310;
  undefined4 local_308;
  undefined1 *local_300;
  undefined4 local_2f8;
  undefined1 *local_2f0;
  undefined4 local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  undefined1 *local_2d0;
  undefined4 local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  undefined4 *local_2b0;
  undefined4 local_2a8;
  char *local_2a0;
  undefined4 local_298;
  undefined1 *local_270;
  undefined4 local_268;
  undefined1 local_264 [4];
  undefined1 *local_260;
  undefined4 local_258;
  undefined4 *local_250;
  undefined4 local_248;
  undefined *local_240;
  undefined4 local_238;
  undefined4 *local_230;
  undefined4 local_228;
  undefined1 *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  undefined1 *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined1 *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined1 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined1 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar3 = *(uint *)(param_1 + 0x1a8);
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = *(uint *)(param_1 + 0x1b0) / uVar3;
  }
  plVar13 = *(long **)(*(long *)(param_1 + 0x1a0) +
                      (long)(int)(*(uint *)(param_1 + 0x1b0) - uVar5 * uVar3) * 8);
  lVar6 = (**(code **)(*plVar13 + 0x10))(plVar13);
  lVar7 = (**(code **)(*plVar13 + 0x18))(plVar13);
  lVar1 = param_1 + 0x1b8;
  local_d8 = 5;
  local_e0 = "MSRP ";
  uVar8 = FUN_0121d03c(lVar1,&local_e0);
  local_e8 = (undefined4)plVar13[2];
  local_f0 = &DAT_002bc31a;
  if ((undefined4 *)plVar13[1] != (undefined4 *)0x0) {
    local_f0 = (undefined4 *)plVar13[1];
  }
  uVar8 = FUN_0121d03c(uVar8,&local_f0);
  local_f8 = 1;
  local_100 = &DAT_0027a833;
  FUN_0121d03c(uVar8,&local_100);
  if (lVar6 == 0) {
    local_118 = *(undefined4 *)(lVar7 + 0x88);
    local_120 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar7 + 0x80) != (undefined4 *)0x0) {
      local_120 = *(undefined4 **)(lVar7 + 0x80);
    }
    FUN_0121d03c(lVar1,&local_120);
    if (*(int *)(lVar7 + 0x98) != 0) {
      local_130 = &DAT_0027a833;
      local_128 = 1;
      lVar11 = FUN_0121d03c(lVar1,&local_130);
      ppuVar10 = &local_140;
      local_138 = *(undefined4 *)(lVar7 + 0x98);
      local_140 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar7 + 0x90) != (undefined4 *)0x0) {
        local_140 = *(undefined4 **)(lVar7 + 0x90);
      }
      goto LAB_00cc6764;
    }
  }
  else {
    ppuVar10 = &local_110;
    local_108 = *(undefined4 *)(lVar6 + 0x88);
    local_110 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar6 + 0x80) != (undefined4 *)0x0) {
      local_110 = *(undefined4 **)(lVar6 + 0x80);
    }
    lVar11 = lVar1;
LAB_00cc6764:
    FUN_0121d03c(lVar11,ppuVar10);
  }
  local_148 = 2;
  local_150 = &DAT_00273027;
  FUN_0121d03c(lVar1,&local_150);
  local_158 = 9;
  local_160 = "To-Path: ";
  FUN_0121d03c(lVar1,&local_160);
  if (((int)plVar13[5] != 0) && (FUN_00cc3abc(plVar13[4],lVar1), (int)plVar13[5] != 1)) {
    uVar15 = 1;
    lVar7 = 0x88;
    do {
      lVar11 = plVar13[4];
      uVar8 = FUN_0121d138(lVar1,0x20,1);
      FUN_00cc3abc(lVar11 + lVar7,uVar8);
      uVar15 = uVar15 + 1;
      lVar7 = lVar7 + 0x88;
    } while (uVar15 != *(uint *)(plVar13 + 5));
  }
  local_170 = &DAT_00273027;
  local_168 = 2;
  FUN_0121d03c(lVar1,&local_170);
  local_178 = 0xb;
  local_180 = "From-Path: ";
  FUN_0121d03c(lVar1,&local_180);
  if (((int)plVar13[7] != 0) && (FUN_00cc3abc(plVar13[6],lVar1), (int)plVar13[7] != 1)) {
    uVar15 = 1;
    lVar7 = 0x88;
    do {
      lVar11 = plVar13[6];
      uVar8 = FUN_0121d138(lVar1,0x20,1);
      FUN_00cc3abc(lVar11 + lVar7,uVar8);
      uVar15 = uVar15 + 1;
      lVar7 = lVar7 + 0x88;
    } while (uVar15 != *(uint *)(plVar13 + 7));
  }
  local_190 = &DAT_00273027;
  local_188 = 2;
  FUN_0121d03c(lVar1,&local_190);
  if ((int)plVar13[9] != 0) {
    local_198 = 0xc;
    local_1a0 = "Message-ID: ";
    uVar8 = FUN_0121d03c(lVar1,&local_1a0);
    local_1a8 = (undefined4)plVar13[9];
    local_1b0 = &DAT_002bc31a;
    if ((undefined4 *)plVar13[8] != (undefined4 *)0x0) {
      local_1b0 = (undefined4 *)plVar13[8];
    }
    uVar8 = FUN_0121d03c(uVar8,&local_1b0);
    local_1c0 = &DAT_00273027;
    local_1b8 = 2;
    FUN_0121d03c(uVar8,&local_1c0);
  }
  if ((int)plVar13[10] != 1) {
    local_1c8 = 0x10;
    local_1d0 = "Success-Report: ";
    FUN_0121d03c(lVar1,&local_1d0);
    if ((int)plVar13[10] == 1) {
      local_298 = 2;
      local_2a0 = "no";
LAB_00cc696c:
      FUN_0121d03c(lVar1);
    }
    else if ((int)plVar13[10] == 0) {
      local_298 = 3;
      local_2a0 = "yes";
      goto LAB_00cc696c;
    }
    local_1e0 = &DAT_00273027;
    local_1d8 = 2;
    FUN_0121d03c(lVar1,&local_1e0);
  }
  if (*(int *)((long)plVar13 + 0x54) == 0) goto LAB_00cc6a34;
  local_1e8 = 0x10;
  local_1f0 = "Failure-Report: ";
  FUN_0121d03c(lVar1,&local_1f0);
  iVar4 = *(int *)((long)plVar13 + 0x54);
  if (iVar4 == 2) {
    local_298 = 7;
    local_2a0 = "partial";
LAB_00cc6a0c:
    FUN_0121d03c(lVar1);
  }
  else {
    if (iVar4 == 1) {
      local_298 = 2;
      local_2a0 = "no";
      goto LAB_00cc6a0c;
    }
    if (iVar4 == 0) {
      local_298 = 3;
      local_2a0 = "yes";
      goto LAB_00cc6a0c;
    }
  }
  local_200 = &DAT_00273027;
  local_1f8 = 2;
  FUN_0121d03c(lVar1,&local_200);
LAB_00cc6a34:
  if ((plVar13[0xb] != 0 || plVar13[0xc] != 0) || (plVar13[0xd] != 0)) {
    local_208 = 0xc;
    local_210 = "Byte-Range: ";
    FUN_0121d03c(lVar1,&local_210);
    FUN_00cc5318(plVar13 + 0xb,lVar1);
    local_220 = &DAT_00273027;
    local_218 = 2;
    FUN_0121d03c(lVar1,&local_220);
  }
  if ((int)plVar13[0xf] != 0) {
    uVar15 = 0;
    do {
      puVar12 = (undefined4 *)**(undefined8 **)(plVar13[0xe] + uVar15 * 8);
      local_230 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        local_230 = puVar12;
      }
      local_228 = puVar12[-1];
      uVar8 = FUN_0121d03c(lVar1,&local_230);
      local_240 = &DAT_002a204e;
      local_238 = 2;
      uVar8 = FUN_0121d03c(uVar8,&local_240);
      puVar12 = *(undefined4 **)(*(long *)(plVar13[0xe] + uVar15 * 8) + 8);
      local_250 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        local_250 = puVar12;
      }
      local_248 = puVar12[-1];
      uVar8 = FUN_0121d03c(uVar8,&local_250);
      local_260 = &DAT_00273027;
      local_258 = 2;
      FUN_0121d03c(uVar8,&local_260);
      uVar15 = uVar15 + 1;
    } while (uVar15 != *(uint *)(plVar13 + 0xf));
  }
  local_268 = 0;
  local_270 = local_264;
  local_264[0] = 0;
                    /* try { // try from 00cc6b44 to 00cc6b6f has its CatchHandler @ 00cc7004 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x61900000030,
               param_1 + 0x10,0,uVar8);
  if (local_2a0 != (char *)0x0) {
    local_2a8 = *(undefined4 *)(param_1 + 0x1c0);
    local_2b0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x1b8) != (undefined4 *)0x0) {
      local_2b0 = *(undefined4 **)(param_1 + 0x1b8);
    }
                    /* try { // try from 00cc6b90 to 00cc6b9b has its CatchHandler @ 00cc6ffc */
    FUN_0121d03c(&local_270,&local_2b0);
  }
  uVar14 = *(undefined4 *)(param_1 + 0x1c0);
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0xe8) != 0)) {
    if (*(int *)(lVar6 + 200) != 0) {
      local_2b8 = 0x15;
      local_2c0 = "Content-Disposition: ";
                    /* try { // try from 00cc6bc8 to 00cc6bd3 has its CatchHandler @ 00cc6ff0 */
      FUN_0121d03c(lVar1,&local_2c0);
                    /* try { // try from 00cc6bd8 to 00cc6bf3 has its CatchHandler @ 00cc7010 */
      uVar8 = FUN_0109f3e4(lVar6 + 0xc0,lVar1);
      local_2d0 = &DAT_00273027;
      local_2c8 = 2;
      FUN_0121d03c(uVar8,&local_2d0);
    }
    local_2d8 = 0xe;
    local_2e0 = "Content-Type: ";
                    /* try { // try from 00cc6c08 to 00cc6c13 has its CatchHandler @ 00cc6ff4 */
    FUN_0121d03c(lVar1,&local_2e0);
                    /* try { // try from 00cc6c18 to 00cc6c5f has its CatchHandler @ 00cc7010 */
    uVar8 = FUN_0109fde4(lVar6 + 0x90,lVar1);
    local_2f0 = &DAT_00273027;
    local_2e8 = 2;
    uVar8 = FUN_0121d03c(uVar8,&local_2f0);
    local_300 = &DAT_00273027;
    local_2f8 = 2;
    FUN_0121d03c(uVar8,&local_300);
    if (local_2a0 != (char *)0x0) {
      uVar8 = FUN_0121cfdc(&local_270,lVar1,uVar14,0x7fffffff);
      local_308 = 1;
      local_310 = &DAT_00275de7;
                    /* try { // try from 00cc6c74 to 00cc6c7b has its CatchHandler @ 00cc6fec */
      uVar8 = FUN_0121d03c(uVar8,&local_310);
      local_340 = 1;
      uStack_334 = 0;
      uStack_330 = 0;
      uStack_33c = 0;
      uStack_338 = 0;
      uStack_32e = 0;
      uStack_32c = 0;
                    /* try { // try from 00cc6c9c to 00cc6ca3 has its CatchHandler @ 00cc6fe8 */
      FUN_0104f834(&local_340,*(undefined4 *)(lVar6 + 0xe8));
      local_320 = (ulong)&local_340 | 4;
      local_318 = local_340 + -1;
                    /* try { // try from 00cc6cb8 to 00cc6cc3 has its CatchHandler @ 00cc6fe4 */
      uVar8 = FUN_0121d03c(uVar8,&local_320);
      local_348 = 0xc;
      local_350 = " octet body]";
                    /* try { // try from 00cc6cd8 to 00cc6cf3 has its CatchHandler @ 00cc6ff8 */
      uVar8 = FUN_0121d03c(uVar8,&local_350);
      local_360 = &DAT_00273027;
      local_358 = 2;
      FUN_0121d03c(uVar8,&local_360);
    }
    local_368 = *(undefined4 *)(lVar6 + 0xe8);
    local_370 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar6 + 0xe0) != (undefined4 *)0x0) {
      local_370 = *(undefined4 **)(lVar6 + 0xe0);
    }
                    /* try { // try from 00cc6d0c to 00cc6d2b has its CatchHandler @ 00cc7010 */
    uVar8 = FUN_0121d03c(lVar1,&local_370);
    local_380 = &DAT_00273027;
    local_378 = 2;
    FUN_0121d03c(uVar8,&local_380);
    uVar14 = *(undefined4 *)(param_1 + 0x1c0);
  }
  local_388 = 7;
  local_390 = "-------";
                    /* try { // try from 00cc6d44 to 00cc6d6f has its CatchHandler @ 00cc7000 */
  uVar8 = FUN_0121d03c(lVar1,&local_390);
  local_398 = (undefined4)plVar13[2];
  local_3a0 = &DAT_002bc31a;
  if ((undefined4 *)plVar13[1] != (undefined4 *)0x0) {
    local_3a0 = (undefined4 *)plVar13[1];
  }
  FUN_0121d03c(uVar8,&local_3a0);
  if (*(uint *)(plVar13 + 3) < 3) {
                    /* try { // try from 00cc6d90 to 00cc6eef has its CatchHandler @ 00cc7010 */
    FUN_0121d138(lVar1,0x23242b >> (ulong)((*(uint *)(plVar13 + 3) & 3) << 3),1);
  }
  local_3b0 = &DAT_00273027;
  local_3a8 = 2;
  FUN_0121d03c(lVar1,&local_3b0);
  if (local_2a0 != (char *)0x0) {
    FUN_0121cfdc(&local_270,lVar1,uVar14,0x7fffffff);
    pcVar2 = local_2a0;
    local_340 = 0;
    uStack_33c = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_338 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_340,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_334,uStack_338);
    local_a0 = CONCAT44(uStack_33c,local_340);
    pcVar2 = pcVar2 + 0x40;
    FUN_0117db64(pcVar2,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x20;
    local_b0 = "Msrp::Core::Shared::formatPacket";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar2,&local_b0,&local_c0);
    FUN_0117dc58(pcVar2,&local_d0);
    pcVar2 = local_2a0;
    local_d0 = &DAT_0029b1fb;
    local_340 = 0;
    uStack_33c = 0;
    uStack_338 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_340,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_334,uStack_338);
    local_a0 = CONCAT44(uStack_33c,local_340);
    pcVar2 = pcVar2 + 0x40;
    FUN_0117db64(pcVar2,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x10;
    local_b0 = "\nWriting packet.";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar2,&local_b0,&local_c0);
    FUN_0117dc58(pcVar2,&local_d0);
    local_3c0 = &DAT_00273027;
    local_3b8 = 2;
    local_3d0 = &DAT_002ad897;
    local_3c8 = 1;
                    /* try { // try from 00cc6f10 to 00cc6fb3 has its CatchHandler @ 00cc700c */
    puVar9 = (undefined8 *)FUN_0121d5e4(&local_270,&local_3c0,&local_3d0);
    pcVar2 = local_2a0;
    local_d0 = &DAT_0029b1fb;
    local_340 = 0;
    uStack_33c = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_338 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_340,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_334,uStack_338);
    local_a0 = CONCAT44(uStack_33c,local_340);
    pcVar2 = pcVar2 + 0x60;
    FUN_0117db64(pcVar2,&local_a0);
    local_a8 = *(undefined4 *)(puVar9 + 1);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_b0 = "";
    if ((char *)*puVar9 != (char *)0x0) {
      local_b0 = (char *)*puVar9;
    }
    local_c0 = local_80;
    FUN_0117d7a0(pcVar2,&local_b0,&local_c0);
    FUN_0117dc58(pcVar2,&local_d0);
  }
  FUN_0109275c(&local_2a0);
  FUN_0121c4d4(&local_270);
  return;
}

