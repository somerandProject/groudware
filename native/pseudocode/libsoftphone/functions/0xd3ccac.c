// rea decompile_all
// name: FUN_00d3ccac
// address: 0xd3ccac
// body: available
// range: 0xd3ccac-0xd3d4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3ccac(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  ulong uVar13;
  long *local_400;
  undefined4 *local_3f8;
  undefined4 local_3f0;
  undefined4 *local_3e8;
  undefined4 local_3e0;
  undefined4 *local_3d8;
  undefined8 local_3d0;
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
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined1 *local_318;
  undefined1 auStack_30c [4];
  undefined1 *local_308;
  undefined1 auStack_2fc [4];
  undefined8 local_2f8;
  undefined8 local_2f0;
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
  undefined8 *local_298;
  undefined8 uStack_290;
  long local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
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
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  long lStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_3d8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x8c30000002a,param_1 + 0x10,
               0,uVar8);
  if (local_3d8 != (undefined4 *)0x0) {
    uVar10 = *(uint *)(param_1 + 0x988);
    if (uVar10 < 7) {
      local_a0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar10];
      uVar11 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar10 * 4);
    }
    else {
      uVar11 = 3;
      local_a0 = &DAT_002873af;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar11);
    uStack_88 = 3;
    local_80 = "State";
    uStack_78._0_4_ = 5;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d3cd74 to 00d3ce13 has its CatchHandler @ 00d3d520 */
    FUN_008bcf9c(&local_3d8,&local_80,&local_90,&local_a0);
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    puVar1 = local_3d8 + 0x10;
    lStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(puVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x2f;
    local_c0 = "Rtp::Session::updateMediaTextMessageDescription";
    local_d0 = local_90;
    FUN_0117d7a0(puVar1,&local_c0,&local_d0);
    FUN_0117dc58(puVar1,&local_e0);
  }
  FUN_0109275c(&local_3d8);
  if ((*(long *)(param_3 + 8) == 0) || ((*(byte *)(param_1 + 0xa58) >> 3 & 1) == 0)) {
    local_f0 = "message";
    local_e8 = 7;
    FUN_00d3d550(param_2 + 0x130,&local_f0,0xc0);
    return;
  }
  local_3d8 = (undefined4 *)((long)&local_3d0 + 4);
  local_3c8 = (long)&uStack_3c0 + 4;
  local_3d0 = 0;
  local_3b8 = (long)&uStack_3b0 + 4;
  uStack_3c0 = 0;
  uStack_3b0 = 0;
  local_3a8 = (long)&uStack_3a0 + 4;
  uStack_380 = 0;
  uStack_390 = 0;
  local_398 = (void *)0x0;
  uStack_3a0 = 0;
  local_388 = (long)&uStack_380 + 4;
  memset(auStack_378,0,600);
  local_358 = auStack_34c;
  local_318 = auStack_30c;
  local_2c8 = auStack_2bc;
  local_248 = auStack_23c;
  uStack_210 = 0;
  local_258 = auStack_24c;
  uStack_1e0 = 0;
  local_218 = (long)&uStack_210 + 4;
  local_188 = auStack_17c;
  uStack_260 = 0;
  local_1e8 = (long)&uStack_1e0 + 4;
  lStack_268 = (long)&uStack_260 + 4;
  uStack_290 = 0;
  local_298 = (undefined8 *)0x0;
  local_198 = auStack_18c;
  local_1d8 = auStack_1cc;
  local_238 = auStack_22c;
  local_2b8 = auStack_2ac;
  uStack_340 = 0;
  local_348 = 0;
  uStack_330 = 0;
  uStack_338 = 0;
  local_1c8 = auStack_1bc;
  local_308 = auStack_2fc;
  local_208 = auStack_1fc;
  local_1b8 = auStack_1ac;
  local_168 = auStack_15c;
  uStack_320 = 0;
  local_328 = 0;
  local_1a8 = auStack_19c;
  local_2f0 = 0;
  local_178 = auStack_16c;
  local_2f8 = 0;
  local_2e8 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  local_120 = 0;
  local_2e0 = 0;
  uStack_2d8 = 0;
  local_2d0 = 0;
  uStack_2a0 = 0;
  local_2a8 = 0;
  uStack_280 = 0;
  local_288 = 0;
  uStack_270 = 0;
  uStack_278 = 0;
  uStack_220 = 0;
  local_228 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  local_128 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_130 = 0;
  uStack_138 = 0;
  local_80 = "message";
  uStack_78._0_4_ = 7;
                    /* try { // try from 00d3cfc0 to 00d3cfcb has its CatchHandler @ 00d3d510 */
  puStack_368 = auStack_35c;
  FUN_0121cc9c(&local_3d8,&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,1);
  local_80 = "*";
                    /* try { // try from 00d3cfe0 to 00d3cfeb has its CatchHandler @ 00d3d50c */
  FUN_0121c414(&local_90,&local_80);
  if ((int)uStack_390 == uStack_390._4_4_) {
                    /* try { // try from 00d3d004 to 00d3d00f has its CatchHandler @ 00d3d4f4 */
    FUN_006a80f4(&local_398,(long)(int)uStack_390,0,&local_90);
  }
  else {
    puVar3 = (undefined8 *)((long)local_398 + (long)(int)uStack_390 * 0x10);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,&local_90);
    uStack_390 = CONCAT44(uStack_390._4_4_,(int)uStack_390 + 1);
  }
  uVar8 = FUN_0121c4d4(&local_90);
                    /* try { // try from 00d3d048 to 00d3d057 has its CatchHandler @ 00d3d508 */
  FUN_00d4a6e0(uVar8,&local_3d8,param_3,0);
  pbVar4 = (byte *)&DAT_002bc31a;
  if ((byte *)*local_298 != (byte *)0x0) {
    pbVar4 = (byte *)*local_298;
  }
  if (5 < *(int *)(local_298 + 1)) {
    bVar6 = pbVar4[5];
    uVar10 = bVar6 | 0x20;
    if (0x19 < bVar6 - 0x41) {
      uVar10 = (uint)bVar6;
    }
    if (uVar10 == 0x3a) {
      bVar6 = pbVar4[4];
      uVar10 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar10 = (uint)bVar6;
      }
      if (uVar10 == 0x73) {
        bVar6 = pbVar4[3];
        uVar10 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar10 = (uint)bVar6;
        }
        if (uVar10 == 0x70) {
          bVar6 = pbVar4[2];
          uVar10 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar10 = (uint)bVar6;
          }
          if (uVar10 == 0x72) {
            bVar6 = pbVar4[1];
            uVar10 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar10 = (uint)bVar6;
            }
            if (uVar10 == 0x73) {
              bVar6 = *pbVar4;
              uVar10 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar10 = (uint)bVar6;
              }
              if (uVar10 == 0x6d) {
                uVar11 = 0xc;
                uVar8 = 0x80;
                local_80 = "TCP/TLS/MSRP";
                goto LAB_00d3d14c;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = 8;
  uVar8 = 0x40;
  local_80 = "TCP/MSRP";
LAB_00d3d14c:
  uStack_78 = CONCAT44(uStack_78._4_4_,uVar11);
                    /* try { // try from 00d3d154 to 00d3d15f has its CatchHandler @ 00d3d504 */
  FUN_0121cc9c(&local_3a8,&local_80);
  if (*(int *)(param_1 + 0x2a8) != 0) {
    lVar12 = 0;
    uVar13 = 0;
    do {
      uStack_78 = 0;
                    /* try { // try from 00d3d1d4 to 00d3d1db has its CatchHandler @ 00d3d534 */
      local_80 = (char *)((long)&uStack_78 + 4);
      FUN_0109fde4(*(long *)(param_1 + 0x2a0) + lVar12,&local_80);
      if ((int)uStack_280 == uStack_280._4_4_) {
                    /* try { // try from 00d3d1ec to 00d3d1fb has its CatchHandler @ 00d3d51c */
        FUN_006a80f4(&local_288,(long)(int)uStack_280,0,&local_80);
      }
      else {
        puVar3 = (undefined8 *)(local_288 + (long)(int)uStack_280 * 0x10);
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined1 *)((long)puVar3 + 0xc) = 0;
        *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
        FUN_0121c688(puVar3,&local_80);
        uStack_280 = CONCAT44(uStack_280._4_4_,(int)uStack_280 + 1);
      }
      FUN_0121c4d4(&local_80);
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 0x30;
    } while (uVar13 != *(uint *)(param_1 + 0x2a8));
  }
  local_3e8 = &DAT_002bc31a;
  if (local_3d8 != (undefined4 *)0x0) {
    local_3e8 = local_3d8;
  }
  local_3e0 = (undefined4)local_3d0;
                    /* try { // try from 00d3d218 to 00d3d26b has its CatchHandler @ 00d3d514 */
  iVar7 = FUN_00d3d648(param_2,&local_3e8,uVar8);
  plVar2 = (long *)(param_2 + 0x130);
  local_3f8 = &DAT_002bc31a;
  if (local_3d8 != (undefined4 *)0x0) {
    local_3f8 = local_3d8;
  }
  local_3f0 = (undefined4)local_3d0;
  FUN_00d3d550(plVar2,&local_3f8,uVar8);
  if (iVar7 == *(int *)(param_2 + 0x138)) {
    plVar9 = operator_new(0x2e8);
    *plVar9 = (long)plVar9 + 0xc;
    plVar9[1] = 0;
    plVar9[2] = (long)plVar9 + 0x1c;
    plVar9[3] = 0;
    plVar9[6] = (long)plVar9 + 0x3c;
    plVar9[7] = 0;
    plVar9[4] = (long)plVar9 + 0x2c;
    plVar9[5] = 0;
    plVar9[9] = 0;
    plVar9[8] = 0;
    plVar9[0xb] = 0;
    plVar9[10] = 0;
    plVar9[10] = (long)plVar9 + 0x5c;
    memset(plVar9 + 0xc,0,600);
    plVar9[0xe] = (long)plVar9 + 0x7c;
    plVar9[0x10] = (long)plVar9 + 0x8c;
    plVar9[0x3f] = 0;
    plVar9[0x3e] = 0;
    plVar9[0x29] = 0;
    plVar9[0x28] = 0;
    plVar9[0x2f] = 0;
    plVar9[0x2e] = 0;
    plVar9[0x24] = (long)plVar9 + 300;
    plVar9[0x2e] = (long)plVar9 + 0x17c;
    plVar9[0x48] = (long)plVar9 + 0x24c;
    plVar9[0x34] = (long)plVar9 + 0x1ac;
    plVar9[0x1a] = (long)plVar9 + 0xdc;
    plVar9[0x3a] = (long)plVar9 + 0x1dc;
    plVar9[0x22] = (long)plVar9 + 0x11c;
    plVar9[0x4e] = (long)plVar9 + 0x27c;
    iVar5 = *(int *)(param_2 + 0x13c);
    plVar9[0x3e] = (long)plVar9 + 0x1fc;
    plVar9[0x30] = (long)plVar9 + 0x18c;
    plVar9[0x40] = (long)plVar9 + 0x20c;
    plVar9[0x18] = (long)plVar9 + 0xcc;
    plVar9[0x32] = (long)plVar9 + 0x19c;
    plVar9[0x42] = (long)plVar9 + 0x21c;
    plVar9[0x39] = 0;
    plVar9[0x38] = 0;
    plVar9[0x38] = (long)plVar9 + 0x1cc;
    plVar9[0x44] = (long)plVar9 + 0x22c;
    plVar9[0x13] = 0;
    plVar9[0x12] = 0;
    plVar9[0x15] = 0;
    plVar9[0x14] = 0;
    plVar9[0x17] = 0;
    plVar9[0x16] = 0;
    plVar9[0x46] = (long)plVar9 + 0x23c;
    plVar9[0x1c] = 0;
    plVar9[0x1d] = 0;
    *(undefined1 *)(plVar9 + 0x1e) = 0;
    plVar9[0x1f] = 0;
    plVar9[0x20] = 0;
    plVar9[0x4c] = (long)plVar9 + 0x26c;
    *(undefined4 *)(plVar9 + 0x21) = 0;
    plVar9[0x27] = 0;
    plVar9[0x26] = 0;
    plVar9[0x2b] = 0;
    plVar9[0x2a] = 0;
    plVar9[0x2d] = 0;
    plVar9[0x2c] = 0;
    plVar9[0x37] = 0;
    plVar9[0x36] = 0;
    plVar9[0x3d] = 0;
    plVar9[0x3c] = 0;
    plVar9[0x4a] = (long)plVar9 + 0x25c;
    *(undefined4 *)(plVar9 + 0x56) = 0;
    plVar9[0x53] = 0;
    plVar9[0x52] = 0;
    plVar9[0x55] = 0;
    plVar9[0x54] = 0;
    plVar9[0x5a] = 0;
    plVar9[0x59] = 0;
    plVar9[0x5c] = 0;
    plVar9[0x5b] = 0;
    plVar9[0x58] = 0;
    plVar9[0x57] = 0;
    if (iVar7 == iVar5) {
      local_400 = plVar9;
                    /* try { // try from 00d3d3c4 to 00d3d3db has its CatchHandler @ 00d3d4e4 */
      FUN_00d59034(plVar2,iVar7,0,plVar9,1);
    }
    else {
      *(long **)(*(long *)(param_2 + 0x130) + (long)iVar7 * 8) = plVar9;
      *(int *)(param_2 + 0x138) = iVar7 + 1;
    }
    local_400 = (long *)0x0;
    FUN_00d3d74c(&local_400);
  }
                    /* try { // try from 00d3d404 to 00d3d40f has its CatchHandler @ 00d3d500 */
  FUN_0120a0f4(*(undefined8 *)(*plVar2 + (long)iVar7 * 8),&local_3d8);
  FUN_00d541b0(&puStack_368);
  FUN_00d539e8(auStack_378);
  FUN_0121c4d4(&local_388);
  if ((int)uStack_390 != 0) {
    iVar7 = (int)uStack_390 + -1;
    uStack_390 = CONCAT44(uStack_390._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_398 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar12 = (long)(int)uStack_390;
      uStack_390._4_4_ = (int)((ulong)uStack_390 >> 0x20);
      uStack_390 = CONCAT44(uStack_390._4_4_,(int)(lVar12 + -1));
      FUN_0121c4d4((void *)((long)local_398 + (lVar12 + -1) * 0x10));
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

