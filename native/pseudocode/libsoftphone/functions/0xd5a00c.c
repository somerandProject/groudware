// rea decompile_all
// name: FUN_00d5a00c
// address: 0xd5a00c
// body: available
// range: 0xd5a00c-0xd5ae43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5a00c(long param_1,long param_2,long param_3,long param_4,undefined4 param_5,
                 undefined4 param_6)

{
  long *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  long *local_448;
  undefined4 *local_440;
  undefined4 local_438;
  undefined1 *local_430;
  undefined4 local_428;
  undefined1 *local_420;
  undefined4 local_418;
  long *local_410;
  undefined4 *local_408;
  undefined4 local_400;
  undefined1 *local_3f8;
  undefined4 local_3f0;
  undefined1 *local_3e8;
  undefined4 local_3e0;
  long local_3d8;
  undefined8 uStack_3d0;
  long local_3c8;
  undefined8 uStack_3c0;
  long local_3b8;
  undefined8 uStack_3b0;
  long local_3a8;
  undefined8 uStack_3a0;
  void *local_398;
  undefined8 uStack_390;
  long local_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 *puStack_368;
  undefined1 auStack_35c [4];
  undefined1 *local_358;
  undefined1 auStack_34c [4];
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined1 *local_318;
  undefined1 auStack_30c [4];
  undefined1 *local_308;
  undefined1 auStack_2fc [4];
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined1 local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined4 local_2d0;
  undefined1 *local_2c8;
  undefined1 auStack_2bc [4];
  undefined1 *local_2b8;
  undefined1 auStack_2ac [4];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  long lStack_268;
  undefined8 uStack_260;
  undefined1 *local_258;
  undefined1 auStack_24c [4];
  undefined1 *local_248;
  undefined1 auStack_23c [4];
  undefined1 *local_238;
  undefined1 auStack_22c [4];
  undefined8 local_228;
  undefined8 uStack_220;
  long local_218;
  undefined8 uStack_210;
  undefined1 *local_208;
  undefined1 auStack_1fc [4];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  long local_1e8;
  undefined8 uStack_1e0;
  undefined1 *local_1d8;
  undefined1 auStack_1cc [4];
  undefined1 *local_1c8;
  undefined1 auStack_1bc [4];
  undefined1 *local_1b8;
  undefined1 auStack_1ac [4];
  undefined1 *local_1a8;
  undefined1 auStack_19c [4];
  undefined1 *local_198;
  undefined1 auStack_18c [4];
  undefined1 *local_188;
  undefined1 auStack_17c [4];
  undefined1 *local_178;
  undefined1 auStack_16c [4];
  undefined1 *local_168;
  undefined1 auStack_15c [20];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_3d8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x7370000002a,param_1 + 0x10,
               0,uVar6);
  if (local_3d8 != 0) {
    uVar4 = *(uint *)(param_1 + 0x988);
    if (uVar4 < 7) {
      local_a0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
      uVar15 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
    }
    else {
      uVar15 = 3;
      local_a0 = &DAT_002873af;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar15);
    uStack_88 = 3;
    local_80 = "State";
    uStack_78 = 5;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d5a0e0 to 00d5a183 has its CatchHandler @ 00d5aed8 */
    FUN_008bcf9c(&local_3d8,&local_80,&local_90,&local_a0);
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_78 = 0;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar10 = local_3d8 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar10,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x24;
    local_c0 = "Rtp::Session::updateMediaDescription";
    local_d0 = local_90;
    FUN_0117d7a0(lVar10,&local_c0,&local_d0);
    FUN_0117dc58(lVar10,&local_e0);
  }
  FUN_0109275c(&local_3d8);
  lVar10 = *(long *)(param_3 + 0x130);
  if (lVar10 == 0) {
LAB_00d5a450:
    local_f0 = &DAT_00280b9f;
    local_e8 = 5;
    FUN_00d5aeec(param_2 + 0x130,&local_f0,0x3f);
    return;
  }
  if ((((*(int *)(param_1 + 0x518) - 5U < 2) && (*(int *)(param_1 + 0x51c) == 0)) &&
      (0 < *(int *)(param_1 + 0x520))) && (*(long **)(param_3 + 0xb0) != (long *)0x0)) {
    lVar11 = **(long **)(param_3 + 0xb0) + 0x20;
  }
  else {
    lVar11 = lVar10 + 0x10c8;
  }
  uVar7 = FUN_00d82c64(lVar10 + 8,lVar11);
  lVar10 = *(long *)(param_3 + 0x130);
  if ((lVar10 == 0) || ((*(byte *)(param_1 + 0xa58) & 1) == 0)) goto LAB_00d5a450;
  if (*(int *)(param_1 + (uVar7 & 0xffffffff) * 0xb0 + 0x2c0) == 0) goto LAB_00d5a450;
  local_3d8 = (long)&uStack_3d0 + 4;
  local_3c8 = (long)&uStack_3c0 + 4;
  uStack_3d0 = 0;
  local_3b8 = (long)&uStack_3b0 + 4;
  uStack_3c0 = 0;
  uStack_380 = 0;
  uStack_3b0 = 0;
  local_3a8 = (long)&uStack_3a0 + 4;
  uStack_390 = 0;
  local_398 = (void *)0x0;
  uStack_3a0 = 0;
  local_388 = (long)&uStack_380 + 4;
  memset(auStack_378,0,600);
  local_358 = auStack_34c;
  local_248 = auStack_23c;
  local_2f8 = 0;
  uStack_2f0 = 0;
  uStack_340 = 0;
  local_348 = 0;
  local_308 = auStack_2fc;
  local_2c8 = auStack_2bc;
  uStack_330 = 0;
  local_338 = 0;
  local_318 = auStack_30c;
  local_238 = auStack_22c;
  local_208 = auStack_1fc;
  uStack_320 = 0;
  local_328 = 0;
  local_2b8 = auStack_2ac;
  lStack_268 = (long)&uStack_260 + 4;
  uStack_290 = 0;
  uStack_298 = 0;
  local_188 = auStack_17c;
  uStack_260 = 0;
  local_198 = auStack_18c;
  local_258 = auStack_24c;
  local_1d8 = auStack_1cc;
  local_218 = (long)&uStack_210 + 4;
  local_1c8 = auStack_1bc;
  uStack_210 = 0;
  local_1b8 = auStack_1ac;
  uStack_130 = 0;
  local_138 = 0;
  uStack_1e0 = 0;
  local_1a8 = auStack_19c;
  local_1e8 = (long)&uStack_1e0 + 4;
  uStack_2a0 = 0;
  local_2a8 = 0;
  local_178 = auStack_16c;
  uStack_280 = 0;
  local_288 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_270 = 0;
  local_278 = 0;
  local_2e8 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_100 = 0;
  uStack_220 = 0;
  local_228 = 0;
  uStack_118 = 0;
  local_120 = 0;
  local_168 = auStack_15c;
  local_2e0 = 0;
  uStack_2d8 = 0;
  local_2d0 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  local_128 = 0;
  local_80 = "audio";
  uStack_78 = 5;
                    /* try { // try from 00d5a3b0 to 00d5a3bb has its CatchHandler @ 00d5aec0 */
  puStack_368 = auStack_35c;
  FUN_0121cc9c(&local_3d8,&local_80);
                    /* try { // try from 00d5a3bc to 00d5a413 has its CatchHandler @ 00d5aec4 */
  FUN_00d49a68(param_1,&local_3d8,param_3,0);
  lVar11 = *(long *)(param_3 + 0xd8) + 0xc0;
  if (*(long *)(param_3 + 0xd8) == 0 || *(char *)(param_1 + 0x1190) == '\0') {
    lVar11 = 0;
  }
  FUN_00d5afdc(param_4 + 8,&local_3d8,param_1 + 0x20,param_1 + (uVar7 & 0xffffffff) * 0xb0 + 0x2e8,
               param_1 + 0x20 + (uVar7 & 0xffffffff) * 0xb0 + 0x298,lVar11);
  if (*(int *)(param_1 + 0x490) != 0) {
                    /* try { // try from 00d5a420 to 00d5a427 has its CatchHandler @ 00d5aeac */
    FUN_00d09ea4(&local_80,lVar10 + 0x400);
    if ((int)local_f8 == local_f8._4_4_) {
                    /* try { // try from 00d5a440 to 00d5a44b has its CatchHandler @ 00d5ae8c */
      FUN_006a80f4(&local_100,(long)(int)local_f8,0,&local_80);
    }
    else {
      puVar2 = (undefined8 *)(local_100 + (long)(int)local_f8 * 0x10);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,&local_80);
      local_f8 = CONCAT44(local_f8._4_4_,(int)local_f8 + 1);
    }
    FUN_0121c4d4(&local_80);
  }
  FUN_00d44598(param_1,&local_3d8,*(undefined8 *)(param_1 + 0xa38));
  iVar5 = *(int *)(param_1 + 0x4e8);
  iVar9 = *(int *)(param_1 + 0x420);
  if (iVar5 == 0 && iVar9 == 0) {
    iVar9 = 0;
    iVar5 = 0;
    bVar3 = 0;
  }
  else if (*(int *)(param_2 + 0x138) == 0) {
    bVar3 = 1;
  }
  else {
    uVar7 = 0;
    do {
      lVar11 = *(long *)(*(long *)(param_2 + 0x130) + uVar7 * 8);
      local_90 = (undefined *)((ulong)local_90 & 0xffffffff00000000);
      pcVar13 = *(char **)(lVar11 + 0x30);
      uStack_78 = *(undefined4 *)(lVar11 + 0x38);
      local_80 = "";
      if (pcVar13 != (char *)0x0) {
        local_80 = pcVar13;
      }
      bVar3 = FUN_00d3ec20(&local_90,&local_80);
      bVar3 = bVar3 & ((ulong)local_90 & 0xffffffc3) == 0;
    } while ((bVar3 == 0) && (uVar7 = uVar7 + 1, uVar7 != *(uint *)(param_2 + 0x138)));
    iVar5 = *(int *)(param_1 + 0x4e8);
    iVar9 = *(int *)(param_1 + 0x420);
  }
  uVar4 = 0;
  if ((iVar5 != 2) && (iVar9 != 2)) {
    if (*(int *)(param_2 + 0x138) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = FUN_00d4af20(param_2,3);
    }
  }
  local_3e0 = 5;
  local_3e8 = &DAT_00280b9f;
                    /* try { // try from 00d5a5b0 to 00d5a5bf has its CatchHandler @ 00d5aebc */
  iVar5 = FUN_00d3d648(param_2,&local_3e8,0x3c);
  plVar1 = (long *)(param_2 + 0x130);
  local_3f8 = &DAT_00280b9f;
  local_3f0 = 5;
                    /* try { // try from 00d5a5d0 to 00d5a5df has its CatchHandler @ 00d5aeb8 */
  FUN_00d5aeec(plVar1,&local_3f8,0x3c);
  local_90 = (undefined *)CONCAT44(local_90._4_4_,param_6);
  if (iVar5 < *(int *)(param_2 + 0x138)) {
    lVar11 = *(long *)(*plVar1 + (long)iVar5 * 8);
    puVar14 = *(undefined4 **)(lVar11 + 0x30);
    local_400 = *(undefined4 *)(lVar11 + 0x38);
    local_408 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      local_408 = puVar14;
    }
    FUN_00d3ec20(&local_90,&local_408);
  }
  iVar9 = *(int *)(param_2 + 0x138);
  if (bVar3 == 0) {
    if (iVar5 < iVar9) {
                    /* try { // try from 00d5a7dc to 00d5a7e3 has its CatchHandler @ 00d5ae88 */
      FUN_00d5b8c4(*(undefined8 *)(*plVar1 + (long)iVar5 * 8),&local_3d8);
                    /* try { // try from 00d5a7f0 to 00d5a7f3 has its CatchHandler @ 00d5ae84 */
      FUN_00d41658(*(undefined8 *)(*plVar1 + (long)iVar5 * 8));
    }
  }
  else if ((iVar5 < iVar9) || ((*(byte *)(param_1 + 0xa58) & 1) != 0)) {
    if (iVar5 == iVar9) {
                    /* try { // try from 00d5a648 to 00d5a653 has its CatchHandler @ 00d5ae78 */
      plVar8 = operator_new(0x2e8);
      *plVar8 = (long)plVar8 + 0xc;
      plVar8[1] = 0;
      plVar8[2] = (long)plVar8 + 0x1c;
      plVar8[3] = 0;
      plVar8[6] = (long)plVar8 + 0x3c;
      plVar8[7] = 0;
      plVar8[4] = (long)plVar8 + 0x2c;
      plVar8[5] = 0;
      plVar8[9] = 0;
      plVar8[8] = 0;
      plVar8[0xb] = 0;
      plVar8[10] = 0;
      plVar8[10] = (long)plVar8 + 0x5c;
      memset(plVar8 + 0xc,0,600);
      plVar8[0xe] = (long)plVar8 + 0x7c;
      plVar8[0x10] = (long)plVar8 + 0x8c;
      plVar8[0x3f] = 0;
      plVar8[0x3e] = 0;
      plVar8[0x29] = 0;
      plVar8[0x28] = 0;
      plVar8[0x2f] = 0;
      plVar8[0x2e] = 0;
      plVar8[0x24] = (long)plVar8 + 300;
      plVar8[0x2e] = (long)plVar8 + 0x17c;
      plVar8[0x48] = (long)plVar8 + 0x24c;
      plVar8[0x34] = (long)plVar8 + 0x1ac;
      plVar8[0x1a] = (long)plVar8 + 0xdc;
      plVar8[0x3a] = (long)plVar8 + 0x1dc;
      plVar8[0x22] = (long)plVar8 + 0x11c;
      plVar8[0x4e] = (long)plVar8 + 0x27c;
      iVar9 = *(int *)(param_2 + 0x13c);
      plVar8[0x3e] = (long)plVar8 + 0x1fc;
      plVar8[0x30] = (long)plVar8 + 0x18c;
      plVar8[0x40] = (long)plVar8 + 0x20c;
      plVar8[0x18] = (long)plVar8 + 0xcc;
      plVar8[0x32] = (long)plVar8 + 0x19c;
      plVar8[0x42] = (long)plVar8 + 0x21c;
      plVar8[0x39] = 0;
      plVar8[0x38] = 0;
      plVar8[0x38] = (long)plVar8 + 0x1cc;
      plVar8[0x44] = (long)plVar8 + 0x22c;
      plVar8[0x13] = 0;
      plVar8[0x12] = 0;
      plVar8[0x15] = 0;
      plVar8[0x14] = 0;
      plVar8[0x17] = 0;
      plVar8[0x16] = 0;
      plVar8[0x46] = (long)plVar8 + 0x23c;
      plVar8[0x1c] = 0;
      plVar8[0x1d] = 0;
      *(undefined1 *)(plVar8 + 0x1e) = 0;
      plVar8[0x1f] = 0;
      plVar8[0x20] = 0;
      plVar8[0x4c] = (long)plVar8 + 0x26c;
      *(undefined4 *)(plVar8 + 0x21) = 0;
      plVar8[0x27] = 0;
      plVar8[0x26] = 0;
      plVar8[0x2b] = 0;
      plVar8[0x2a] = 0;
      plVar8[0x2d] = 0;
      plVar8[0x2c] = 0;
      plVar8[0x37] = 0;
      plVar8[0x36] = 0;
      plVar8[0x3d] = 0;
      plVar8[0x3c] = 0;
      plVar8[0x4a] = (long)plVar8 + 0x25c;
      *(undefined4 *)(plVar8 + 0x56) = 0;
      plVar8[0x53] = 0;
      plVar8[0x52] = 0;
      plVar8[0x55] = 0;
      plVar8[0x54] = 0;
      plVar8[0x5a] = 0;
      plVar8[0x59] = 0;
      plVar8[0x5c] = 0;
      plVar8[0x5b] = 0;
      plVar8[0x58] = 0;
      plVar8[0x57] = 0;
      if (iVar5 == iVar9) {
        local_410 = plVar8;
                    /* try { // try from 00d5a7ac to 00d5a7c3 has its CatchHandler @ 00d5ae54 */
        FUN_00d59034(plVar1,iVar5,0,plVar8,1);
      }
      else {
        *(long **)(*(long *)(param_2 + 0x130) + (long)iVar5 * 8) = plVar8;
        *(int *)(param_2 + 0x138) = iVar5 + 1;
      }
      local_410 = (long *)0x0;
      FUN_00d3d74c(&local_410);
    }
                    /* try { // try from 00d5a820 to 00d5a827 has its CatchHandler @ 00d5aea0 */
    FUN_00d5b8c4(*(undefined8 *)(*plVar1 + (long)iVar5 * 8),&local_3d8);
    lVar11 = (long)iVar5;
    if ((*(int *)(param_1 + 0x4e8) != 0) && (((ulong)local_90 & 0xfffffff3) == 0)) {
                    /* try { // try from 00d5a84c to 00d5a853 has its CatchHandler @ 00d5ae70 */
      FUN_00d44690(*(undefined8 *)(*plVar1 + lVar11 * 8),param_3);
    }
    if ((*(int *)(param_1 + 0x420) != 0) && (((ulong)local_90 & 0xffffffc3) == 0)) {
                    /* try { // try from 00d5a878 to 00d5a87b has its CatchHandler @ 00d5ae6c */
      FUN_00d401b4(*(long *)(*plVar1 + lVar11 * 8) + 0x70,lVar10 + 0x3b0);
      lVar10 = *(long *)(*plVar1 + lVar11 * 8);
      if (*(int *)(lVar10 + 0x78) != 0 || *(int *)(lVar10 + 0x88) != 0) {
        uVar15 = 3;
        if (*(long *)(param_3 + 0xd8) != 0) {
          iVar9 = *(int *)(*(long *)(param_3 + 0xd8) + 0x1b0);
          uVar16 = 1;
          if (iVar9 != 1) {
            uVar16 = 2;
          }
          uVar15 = 3;
          if (iVar9 != 0) {
            uVar15 = uVar16;
          }
        }
        *(undefined4 *)(lVar10 + 0x2b0) = uVar15;
      }
    }
  }
  if (iVar5 < *(int *)(param_2 + 0x138)) {
    uStack_78 = 7;
    local_80 = "RTP/AVP";
    switch((int)local_90) {
    case 1:
      break;
    case 2:
      uStack_78 = 8;
      local_80 = "RTP/AVPF";
      break;
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
switchD_00d5a8f8_caseD_3:
      uStack_78 = 0;
      local_80 = "";
      break;
    case 4:
      uStack_78 = 8;
      local_80 = "RTP/SAVP";
      break;
    case 8:
      uStack_78 = 9;
      local_80 = "RTP/SAVPF";
      break;
    case 0x10:
      uStack_78 = 0x10;
      local_80 = "UDP/TLS/RTP/SAVP";
      break;
    case 0x20:
      uStack_78 = 0x11;
      local_80 = "UDP/TLS/RTP/SAVPF";
      break;
    case 0x40:
      uStack_78 = 8;
      local_80 = "TCP/MSRP";
      break;
    default:
      if ((int)local_90 != 0x80) goto switchD_00d5a8f8_caseD_3;
      uStack_78 = 0xc;
      local_80 = "TCP/TLS/MSRP";
    }
                    /* try { // try from 00d5a994 to 00d5a99b has its CatchHandler @ 00d5aea8 */
    FUN_0121cc9c(*(long *)(*plVar1 + (long)iVar5 * 8) + 0x30,&local_80);
    if (((*(char *)(param_1 + 0x4d) != '\0') && (*(int *)(param_1 + 0xa38) == 0)) &&
       ((*(byte *)(param_1 + 0xa58) & 1) != 0)) {
                    /* try { // try from 00d5a9c4 to 00d5a9cb has its CatchHandler @ 00d5ae68 */
      FUN_00d3e7bc(param_1,*(undefined8 *)(*plVar1 + (long)iVar5 * 8),param_1 + 0x5a8);
    }
  }
  local_418 = 5;
  local_420 = &DAT_00280b9f;
                    /* try { // try from 00d5a9e0 to 00d5a9ef has its CatchHandler @ 00d5aeb4 */
  iVar5 = FUN_00d3d648(param_2,&local_420,3);
  local_430 = &DAT_00280b9f;
  local_428 = 5;
                    /* try { // try from 00d5a9fc to 00d5aa0b has its CatchHandler @ 00d5aeb0 */
  FUN_00d5aeec(plVar1,&local_430,3);
  local_90 = (undefined *)CONCAT44(local_90._4_4_,param_5);
  if (iVar5 < *(int *)(param_2 + 0x138)) {
    lVar10 = *(long *)(*plVar1 + (long)iVar5 * 8);
    puVar14 = *(undefined4 **)(lVar10 + 0x30);
    local_438 = *(undefined4 *)(lVar10 + 0x38);
    local_440 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      local_440 = puVar14;
    }
    FUN_00d3ec20(&local_90,&local_440);
  }
  iVar9 = *(int *)(param_2 + 0x138);
  if ((uVar4 & 1) == 0) {
    if (iVar5 < iVar9) {
                    /* try { // try from 00d5ac0c to 00d5ac13 has its CatchHandler @ 00d5ae80 */
      FUN_0120a0f4(*(undefined8 *)(*plVar1 + (long)iVar5 * 8),&local_3d8);
                    /* try { // try from 00d5ac20 to 00d5ac23 has its CatchHandler @ 00d5ae7c */
      FUN_00d41658(*(undefined8 *)(*plVar1 + (long)iVar5 * 8));
    }
  }
  else if ((iVar5 < iVar9) || ((*(byte *)(param_1 + 0xa58) & 1) != 0)) {
    if (iVar5 == iVar9) {
                    /* try { // try from 00d5aa78 to 00d5aa83 has its CatchHandler @ 00d5ae74 */
      plVar8 = operator_new(0x2e8);
      *plVar8 = (long)plVar8 + 0xc;
      plVar8[1] = 0;
      plVar8[2] = (long)plVar8 + 0x1c;
      plVar8[3] = 0;
      plVar8[6] = (long)plVar8 + 0x3c;
      plVar8[7] = 0;
      plVar8[4] = (long)plVar8 + 0x2c;
      plVar8[5] = 0;
      plVar8[9] = 0;
      plVar8[8] = 0;
      plVar8[0xb] = 0;
      plVar8[10] = 0;
      plVar8[10] = (long)plVar8 + 0x5c;
      memset(plVar8 + 0xc,0,600);
      plVar8[0xe] = (long)plVar8 + 0x7c;
      plVar8[0x10] = (long)plVar8 + 0x8c;
      plVar8[0x3f] = 0;
      plVar8[0x3e] = 0;
      plVar8[0x29] = 0;
      plVar8[0x28] = 0;
      plVar8[0x2f] = 0;
      plVar8[0x2e] = 0;
      plVar8[0x24] = (long)plVar8 + 300;
      plVar8[0x2e] = (long)plVar8 + 0x17c;
      plVar8[0x48] = (long)plVar8 + 0x24c;
      plVar8[0x34] = (long)plVar8 + 0x1ac;
      plVar8[0x1a] = (long)plVar8 + 0xdc;
      plVar8[0x3a] = (long)plVar8 + 0x1dc;
      plVar8[0x22] = (long)plVar8 + 0x11c;
      plVar8[0x4e] = (long)plVar8 + 0x27c;
      iVar9 = *(int *)(param_2 + 0x13c);
      plVar8[0x3e] = (long)plVar8 + 0x1fc;
      plVar8[0x30] = (long)plVar8 + 0x18c;
      plVar8[0x40] = (long)plVar8 + 0x20c;
      plVar8[0x18] = (long)plVar8 + 0xcc;
      plVar8[0x32] = (long)plVar8 + 0x19c;
      plVar8[0x42] = (long)plVar8 + 0x21c;
      plVar8[0x39] = 0;
      plVar8[0x38] = 0;
      plVar8[0x38] = (long)plVar8 + 0x1cc;
      plVar8[0x44] = (long)plVar8 + 0x22c;
      plVar8[0x13] = 0;
      plVar8[0x12] = 0;
      plVar8[0x15] = 0;
      plVar8[0x14] = 0;
      plVar8[0x17] = 0;
      plVar8[0x16] = 0;
      plVar8[0x46] = (long)plVar8 + 0x23c;
      plVar8[0x1c] = 0;
      plVar8[0x1d] = 0;
      *(undefined1 *)(plVar8 + 0x1e) = 0;
      plVar8[0x1f] = 0;
      plVar8[0x20] = 0;
      plVar8[0x4c] = (long)plVar8 + 0x26c;
      *(undefined4 *)(plVar8 + 0x21) = 0;
      plVar8[0x27] = 0;
      plVar8[0x26] = 0;
      plVar8[0x2b] = 0;
      plVar8[0x2a] = 0;
      plVar8[0x2d] = 0;
      plVar8[0x2c] = 0;
      plVar8[0x37] = 0;
      plVar8[0x36] = 0;
      plVar8[0x3d] = 0;
      plVar8[0x3c] = 0;
      plVar8[0x4a] = (long)plVar8 + 0x25c;
      *(undefined4 *)(plVar8 + 0x56) = 0;
      plVar8[0x53] = 0;
      plVar8[0x52] = 0;
      plVar8[0x55] = 0;
      plVar8[0x54] = 0;
      plVar8[0x5a] = 0;
      plVar8[0x59] = 0;
      plVar8[0x5c] = 0;
      plVar8[0x5b] = 0;
      plVar8[0x58] = 0;
      plVar8[0x57] = 0;
      if (iVar5 == iVar9) {
        local_448 = plVar8;
                    /* try { // try from 00d5abdc to 00d5abf3 has its CatchHandler @ 00d5ae44 */
        FUN_00d59034(plVar1,iVar5,0,plVar8,1);
      }
      else {
        *(long **)(*(long *)(param_2 + 0x130) + (long)iVar5 * 8) = plVar8;
        *(int *)(param_2 + 0x138) = iVar5 + 1;
      }
      local_448 = (long *)0x0;
      FUN_00d3d74c(&local_448);
    }
                    /* try { // try from 00d5ac50 to 00d5ac57 has its CatchHandler @ 00d5ae9c */
    FUN_0120a0f4(*(undefined8 *)(*plVar1 + (long)iVar5 * 8),&local_3d8);
  }
  if (*(int *)(param_2 + 0x138) <= iVar5) goto LAB_00d5ad68;
  uStack_78 = 7;
  local_80 = "RTP/AVP";
  switch((int)local_90) {
  case 1:
    break;
  case 2:
    uStack_78 = 8;
    local_80 = "RTP/AVPF";
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
switchD_00d5ac94_caseD_3:
    uStack_78 = 0;
    local_80 = "";
    break;
  case 4:
    uStack_78 = 8;
    local_80 = "RTP/SAVP";
    break;
  case 8:
    uStack_78 = 9;
    local_80 = "RTP/SAVPF";
    break;
  case 0x10:
    uStack_78 = 0x10;
    local_80 = "UDP/TLS/RTP/SAVP";
    break;
  case 0x20:
    uStack_78 = 0x11;
    local_80 = "UDP/TLS/RTP/SAVPF";
    break;
  case 0x40:
    uStack_78 = 8;
    local_80 = "TCP/MSRP";
    break;
  default:
    if ((int)local_90 != 0x80) goto switchD_00d5ac94_caseD_3;
    uStack_78 = 0xc;
    local_80 = "TCP/TLS/MSRP";
  }
                    /* try { // try from 00d5ad30 to 00d5ad37 has its CatchHandler @ 00d5aea4 */
  FUN_0121cc9c(*(long *)(*plVar1 + (long)iVar5 * 8) + 0x30,&local_80);
  if (((*(char *)(param_1 + 0x4d) != '\0') && (*(int *)(param_1 + 0xa38) == 0)) &&
     ((*(byte *)(param_1 + 0xa58) & 1) != 0)) {
                    /* try { // try from 00d5ad60 to 00d5ad67 has its CatchHandler @ 00d5ae64 */
    FUN_00d3e7bc(param_1,*(undefined8 *)(*plVar1 + (long)iVar5 * 8),param_1 + 0x5a8);
  }
LAB_00d5ad68:
  piVar12 = *(int **)(param_3 + 0xd8);
  if (piVar12 != (int *)0x0) {
    FUN_00d44598(param_1,*(undefined8 *)(*plVar1 + (long)*piVar12 * 8),*(undefined8 *)(piVar12 + 2))
    ;
  }
  FUN_00d541b0(&puStack_368);
  FUN_00d539e8(auStack_378);
  FUN_0121c4d4(&local_388);
  if ((int)uStack_390 != 0) {
    iVar5 = (int)uStack_390 + -1;
    uStack_390 = CONCAT44(uStack_390._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_398 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar10 = (long)(int)uStack_390;
      uStack_390._4_4_ = (int)((ulong)uStack_390 >> 0x20);
      uStack_390 = CONCAT44(uStack_390._4_4_,(int)(lVar10 + -1));
      FUN_0121c4d4((void *)((long)local_398 + (lVar10 + -1) * 0x10));
    }
  }
  if (uStack_390._4_4_ != 0) {
    memset(local_398,0,(long)uStack_390._4_4_ << 4);
  }
  if (local_398 != (void *)0x0) {
    operator_delete__(local_398);
  }
  local_398 = (void *)0xffffffffffffffff;
  uStack_390 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_3a8);
  FUN_0121c4d4(&local_3b8);
  FUN_0121c4d4(&local_3c8);
  FUN_0121c4d4(&local_3d8);
  return;
}

