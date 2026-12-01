// rea decompile_all
// name: FUN_00f1e0d0
// address: 0xf1e0d0
// body: available
// range: 0xf1e0d0-0xf1e5bf inclusive
// range: 0xf1e65c-0xf1eac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf1e9e0 to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf1eac4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f1e0d0(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4,long param_5,
                 undefined8 param_6)

{
  byte *pbVar1;
  size_t __n;
  void *pvVar2;
  undefined8 *puVar3;
  byte bVar4;
  byte *pbVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  char *pcVar11;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  byte *pbVar16;
  long lVar17;
  void *pvVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  byte *pbVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  void *local_200;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  undefined **local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  byte local_f0 [8];
  ulong local_e8;
  ulong uStack_e0;
  byte local_d8 [8];
  ulong local_d0;
  void *local_c8;
  void *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  byte *local_a0;
  byte *pbStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00f1e110 to 00f1e11b has its CatchHandler @ 00f1ee04 */
  FUN_00f786c8(&local_a0);
  local_170 = &PTR_FUN_013ef568;
  uStack_168 = (ulong)pbStack_98;
  param_1[6] = 0;
  param_1[7] = &PTR_FUN_013ef568;
  plVar25 = param_1 + 5;
  *plVar25 = 0;
  param_1[8] = pbStack_98;
  param_1[4] = plVar25;
  FUN_00f787f0(&local_170);
  FUN_00f787f0(&local_a0);
  param_1[0xf] = 0;
  param_1[3] = &PTR_FUN_013eaf58;
  *(undefined2 *)(param_1 + 9) = 0x101;
  puVar21 = param_1 + 0xb;
  *puVar21 = 0;
  param_1[10] = &PTR_FUN_013eaf80;
  param_1[0x1a] = param_6;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = &PTR_FUN_013eafa0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 1;
  param_1[0x17] = param_5;
  if (param_5 != 0) {
                    /* try { // try from 00f1e1c4 to 00f1e1d3 has its CatchHandler @ 00f1ed0c */
    FUN_00f1c8c0(&local_c0,"init: current segments file is \"");
                    /* try { // try from 00f1e1d4 to 00f1e1e3 has its CatchHandler @ 00f1ecfc */
    FUN_00f4e508(local_d8,param_4);
    uVar14 = (ulong)(local_d8[0] >> 1);
    pvVar2 = (void *)((ulong)local_d8 | 1);
    if ((local_d8[0] & 1) != 0) {
      uVar14 = local_d0;
      pvVar2 = local_c8;
    }
                    /* try { // try from 00f1e200 to 00f1e207 has its CatchHandler @ 00f1ecec */
    puVar9 = (ulong *)FUN_00f1cf34(&local_c0,pvVar2,uVar14);
    local_90 = (void *)puVar9[2];
    pbStack_98 = (byte *)puVar9[1];
    local_a0 = (byte *)*puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 00f1e220 to 00f1e233 has its CatchHandler @ 00f1ecdc */
    puVar10 = (undefined8 *)FUN_00f1cf34(&local_a0,"\"; deletionPolicy=",0x12);
    local_160 = (void *)puVar10[2];
    uStack_168 = puVar10[1];
    local_170 = (undefined **)*puVar10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
                    /* try { // try from 00f1e254 to 00f1e273 has its CatchHandler @ 00f1ee14 */
    pcVar11 = (char *)(**(code **)(*param_3 + 0x10))(param_3);
    sVar12 = strlen(pcVar11);
    puVar9 = (ulong *)FUN_00f1cf34(&local_170,pcVar11,sVar12);
    local_70 = (void *)puVar9[2];
    uStack_78 = puVar9[1];
    local_80 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 00f1e28c to 00f1e297 has its CatchHandler @ 00f1ec98 */
    FUN_00f1dab8(param_1,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((ulong)local_170 & 1) != 0) {
      operator_delete(local_160);
    }
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_d8[0] & 1) != 0) {
      operator_delete(local_c8);
    }
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
  }
  param_1[0x18] = param_2;
  param_1[0x19] = param_3;
                    /* try { // try from 00f1e2cc to 00f1e2d7 has its CatchHandler @ 00f1edfc */
  lVar13 = FUN_00f4f4a0(param_4);
                    /* try { // try from 00f1e2d8 to 00f1e2df has its CatchHandler @ 00f1edf4 */
  puVar10 = (undefined8 *)FUN_00f3a8b8();
  pbStack_98 = (byte *)0x0;
  local_90 = (void *)0x0;
  local_a0 = (byte *)0x0;
                    /* try { // try from 00f1e2f4 to 00f1e2ff has its CatchHandler @ 00f1ee5c */
  uVar14 = (**(code **)(*param_2 + 0x18))(param_2,&local_a0);
  if ((uVar14 & 1) == 0) {
    uVar20 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f1e9f0 to 00f1e9ff has its CatchHandler @ 00f1ebb8 */
    FUN_00f1c8c0(local_d8,"cannot read directory ");
                    /* try { // try from 00f1ea0c to 00f1ea17 has its CatchHandler @ 00f1eb98 */
    (**(code **)(*param_2 + 0x78))(local_f0,param_2);
    uVar14 = (ulong)(local_f0[0] >> 1);
    uVar15 = (ulong)local_f0 | 1;
    if ((local_f0[0] & 1) != 0) {
      uVar14 = local_e8;
      uVar15 = uStack_e0;
    }
                    /* try { // try from 00f1ea34 to 00f1ea3b has its CatchHandler @ 00f1eb74 */
    puVar21 = (undefined8 *)FUN_00f1cf34(local_d8,uVar15,uVar14);
    local_b0 = (void *)puVar21[2];
    uStack_b8 = puVar21[1];
    local_c0 = (void *)*puVar21;
    puVar21[1] = 0;
    puVar21[2] = 0;
    *puVar21 = 0;
                    /* try { // try from 00f1ea54 to 00f1ea67 has its CatchHandler @ 00f1eb50 */
    puVar9 = (ulong *)FUN_00f1cf34(&local_c0,": list() returned NULL",0x16);
    local_160 = (void *)puVar9[2];
    uStack_168 = puVar9[1];
    local_170 = (undefined **)*puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    uVar14 = (ulong)&local_170 | 1;
    if (((ulong)local_170 & 1) != 0) {
      uVar14 = (ulong)local_160;
    }
                    /* try { // try from 00f1ea9c to 00f1eac7 has its CatchHandler @ 00f1eb10 */
    FUN_00f1a31c(uVar20,1,uVar14,0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar20,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  if (pbStack_98 != local_a0) {
    lVar26 = 0;
    uVar14 = 0;
    local_200 = (void *)0x0;
    do {
      pbVar22 = local_a0;
      pbVar1 = local_a0 + lVar26;
      if ((*pbVar1 & 1) == 0) {
        pbVar16 = pbVar1 + 1;
      }
      else {
        pbVar16 = *(byte **)(pbVar1 + 0x10);
      }
                    /* try { // try from 00f1e374 to 00f1e487 has its CatchHandler @ 00f1eef8 */
      uVar15 = (**(code **)*puVar10)(puVar10,0,pbVar16);
      puVar6 = PTR_s_segments_gen_0141b838;
      if ((uVar15 & 1) != 0) {
        sVar12 = strlen(PTR_s_segments_gen_0141b838);
        bVar4 = *pbVar1;
        if ((bVar4 & 1) == 0) {
          uVar15 = (ulong)(bVar4 >> 1);
        }
        else {
          uVar15 = *(ulong *)(pbVar22 + lVar26 + 8);
        }
        if (sVar12 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f1e9e0 to 00f1e9e3 has its CatchHandler @ 00f1ebd0 */
          FUN_00f2271c(pbVar22 + lVar26);
        }
        if ((bVar4 & 1) == 0) {
          pbVar16 = pbVar22 + lVar26 + 1;
        }
        else {
          pbVar16 = *(byte **)(pbVar22 + lVar26 + 0x10);
        }
        __n = sVar12;
        if (uVar15 <= sVar12) {
          __n = uVar15;
        }
        if (__n == 0) {
          if (uVar15 != sVar12) goto LAB_00f1e3fc;
        }
        else {
          iVar8 = memcmp(pbVar16,puVar6,__n);
          if ((uVar15 != sVar12) || (iVar8 != 0)) {
LAB_00f1e3fc:
            if ((bVar4 & 1) == 0) {
              pbVar16 = pbVar22 + lVar26 + 1;
            }
            else {
              pbVar16 = *(byte **)(pbVar22 + lVar26 + 0x10);
            }
            FUN_00f1f0d8(param_1,pbVar16);
            puVar6 = PTR_s_segments_0141b830;
            if ((*pbVar1 & 1) == 0) {
              pbVar16 = pbVar22 + lVar26 + 1;
            }
            else {
              pbVar16 = *(byte **)(pbVar22 + lVar26 + 0x10);
            }
            sVar12 = strlen(PTR_s_segments_0141b830);
            iVar8 = strncmp((char *)pbVar16,puVar6,sVar12);
            if (iVar8 == 0) {
              if ((*pbVar1 & 1) == 0) {
                pbVar16 = pbVar22 + lVar26 + 1;
              }
              else {
                pbVar16 = *(byte **)(pbVar22 + lVar26 + 0x10);
              }
              lVar17 = FUN_00f4e414(pbVar16);
              if (lVar17 <= lVar13) {
                if (param_5 != 0) {
                    /* try { // try from 00f1e498 to 00f1e4ab has its CatchHandler @ 00f1ec94 */
                  FUN_00f1f248(&local_170,"init: load commit \"",pbVar1);
                    /* try { // try from 00f1e4ac to 00f1e4bf has its CatchHandler @ 00f1ec80 */
                  puVar9 = (ulong *)FUN_00f1cf34(&local_170,&DAT_00290f8a,1);
                  local_100 = (void *)puVar9[2];
                  uStack_108 = puVar9[1];
                  local_110 = *puVar9;
                  puVar9[1] = 0;
                  puVar9[2] = 0;
                  *puVar9 = 0;
                    /* try { // try from 00f1e4d8 to 00f1e4e3 has its CatchHandler @ 00f1ec60 */
                  FUN_00f1dab8(param_1,&local_110);
                  if ((local_110 & 1) != 0) {
                    operator_delete(local_100);
                  }
                  if (((ulong)local_170 & 1) != 0) {
                    operator_delete(local_160);
                  }
                }
                    /* try { // try from 00f1e504 to 00f1e513 has its CatchHandler @ 00f1edf0 */
                FUN_00f4dfd0(&local_170,1,0);
                if ((*pbVar1 & 1) == 0) {
                  pbVar22 = pbVar22 + lVar26 + 1;
                }
                else {
                  pbVar22 = *(byte **)(pbVar22 + lVar26 + 0x10);
                }
                    /* try { // try from 00f1e530 to 00f1e53f has its CatchHandler @ 00f1e5c0 */
                FUN_00f4ed4c(&local_170,param_2,pbVar22);
                    /* try { // try from 00f1e540 to 00f1e547 has its CatchHandler @ 00f1ee64 */
                pvVar18 = operator_new(0x58);
                    /* try { // try from 00f1e54c to 00f1e557 has its CatchHandler @ 00f1ede0 */
                FUN_00f1d130(pvVar18,param_1,&local_170);
                    /* try { // try from 00f1e558 to 00f1e56b has its CatchHandler @ 00f1ee64 */
                lVar17 = FUN_00f4f4a0(&local_170);
                lVar19 = FUN_00f4f4a0(param_4);
                puVar3 = (undefined8 *)param_1[0xc];
                pvVar2 = pvVar18;
                if (lVar17 != lVar19) {
                  pvVar2 = local_200;
                }
                local_c0 = pvVar18;
                if (puVar3 < (undefined8 *)param_1[0xd]) {
                  *puVar3 = pvVar18;
                  param_1[0xc] = puVar3 + 1;
                }
                else {
                    /* try { // try from 00f1e598 to 00f1e5a3 has its CatchHandler @ 00f1ec20 */
                  FUN_00f22730(puVar21,&local_c0);
                }
                    /* try { // try from 00f1e5a4 to 00f1e5b3 has its CatchHandler @ 00f1ee64 */
                FUN_00f1f34c(param_1,&local_170,1);
                FUN_00f4e204(&local_170);
                local_200 = pvVar2;
              }
            }
          }
        }
      }
      uVar14 = uVar14 + 1;
      lVar26 = lVar26 + 0x18;
    } while (uVar14 < (ulong)(((long)pbStack_98 - (long)local_a0 >> 3) * -0x5555555555555555));
    if (local_200 != (void *)0x0) goto LAB_00f1e784;
  }
                    /* try { // try from 00f1e66c to 00f1e67b has its CatchHandler @ 00f1eddc */
  FUN_00f4dfd0(&local_170,1,0);
                    /* try { // try from 00f1e67c to 00f1e68b has its CatchHandler @ 00f1ed48 */
  FUN_00f4e508(&local_c0,param_4);
  pvVar2 = (void *)((ulong)&local_c0 | 1);
  if (((ulong)local_c0 & 1) != 0) {
    pvVar2 = local_b0;
  }
                    /* try { // try from 00f1e6a0 to 00f1e6ab has its CatchHandler @ 00f1ed24 */
  FUN_00f4ed4c(&local_170,param_2,pvVar2);
  if (((ulong)local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if (param_5 != 0) {
                    /* try { // try from 00f1e6c4 to 00f1e6cf has its CatchHandler @ 00f1ec5c */
    FUN_00f4e508(&local_c0,param_4);
                    /* try { // try from 00f1e6d0 to 00f1e6e7 has its CatchHandler @ 00f1ec44 */
    puVar9 = (ulong *)FUN_00f22828(&local_c0,0,"forced open of current segments file ",0x25);
    local_1a0 = (void *)puVar9[2];
    uStack_1a8 = puVar9[1];
    local_1b0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 00f1e700 to 00f1e70b has its CatchHandler @ 00f1ec24 */
    FUN_00f1dab8(param_1,&local_1b0);
    if ((local_1b0 & 1) != 0) {
      operator_delete(local_1a0);
    }
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
  }
                    /* try { // try from 00f1e72c to 00f1e733 has its CatchHandler @ 00f1ee58 */
  local_200 = operator_new(0x58);
                    /* try { // try from 00f1e738 to 00f1e743 has its CatchHandler @ 00f1ed14 */
  FUN_00f1d130(local_200,param_1,&local_170);
  puVar10 = (undefined8 *)param_1[0xc];
  local_c0 = local_200;
  if (puVar10 < (undefined8 *)param_1[0xd]) {
    *puVar10 = local_200;
    param_1[0xc] = puVar10 + 1;
  }
  else {
                    /* try { // try from 00f1e760 to 00f1e76b has its CatchHandler @ 00f1ec1c */
    FUN_00f22730(puVar21,&local_c0);
  }
                    /* try { // try from 00f1e76c to 00f1e77b has its CatchHandler @ 00f1ee58 */
  FUN_00f1f34c(param_1,&local_170,1);
  FUN_00f4e204(&local_170);
LAB_00f1e784:
  local_170 = (undefined **)&LAB_00f1d978;
                    /* try { // try from 00f1e798 to 00f1e79f has its CatchHandler @ 00f1ee5c */
  FUN_00f2294c(param_1[0xb],param_1[0xc],&local_170);
  plVar23 = (long *)param_1[4];
  while (plVar25 != plVar23) {
    if (*(int *)plVar23[5] == 0) {
      pcVar11 = (char *)plVar23[4];
      if (param_5 != 0) {
                    /* try { // try from 00f1e7e8 to 00f1e7f3 has its CatchHandler @ 00f1ee7c */
        FUN_00f1c8c0(&local_c0,"init: removing unreferenced file \"");
        sVar12 = strlen(pcVar11);
                    /* try { // try from 00f1e800 to 00f1e80b has its CatchHandler @ 00f1eed4 */
        puVar10 = (undefined8 *)FUN_00f1cf34(&local_c0,pcVar11,sVar12);
        local_160 = (void *)puVar10[2];
        uStack_168 = puVar10[1];
        local_170 = (undefined **)*puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
                    /* try { // try from 00f1e824 to 00f1e833 has its CatchHandler @ 00f1eeb4 */
        puVar9 = (ulong *)FUN_00f1cf34(&local_170,&DAT_00290f8a,1);
        local_1c0 = (void *)puVar9[2];
        uStack_1c8 = puVar9[1];
        local_1d0 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
                    /* try { // try from 00f1e84c to 00f1e857 has its CatchHandler @ 00f1ee80 */
        FUN_00f1dab8(param_1,&local_1d0);
        if ((local_1d0 & 1) != 0) {
          operator_delete(local_1c0);
        }
        if (((ulong)local_170 & 1) != 0) {
          operator_delete(local_160);
        }
        if (((ulong)local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
      }
                    /* try { // try from 00f1e878 to 00f1e883 has its CatchHandler @ 00f1eef4 */
      FUN_00f1f448(param_1,pcVar11);
    }
    plVar24 = (long *)plVar23[1];
    if ((long *)plVar23[1] == (long *)0x0) {
      plVar24 = plVar23 + 2;
      bVar7 = *(long **)*plVar24 != plVar23;
      plVar23 = (long *)*plVar24;
      if (bVar7) {
        do {
          lVar13 = *plVar24;
          plVar24 = (long *)(lVar13 + 0x10);
          plVar23 = (long *)*plVar24;
        } while (*(long *)*plVar24 != lVar13);
      }
    }
    else {
      do {
        plVar23 = plVar24;
        plVar24 = (long *)*plVar23;
      } while (plVar24 != (long *)0x0);
    }
  }
                    /* try { // try from 00f1e8fc to 00f1e923 has its CatchHandler @ 00f1ee60 */
  (**(code **)(*param_3 + 0x20))(param_3,puVar21);
  if (*(char *)((long)local_200 + 0x50) != '\0') {
    FUN_00f1f908(param_1,param_4,0);
  }
  FUN_00f1ff14(param_1);
  pbVar22 = local_a0;
  if (local_a0 != (byte *)0x0) {
    if (pbStack_98 != local_a0) {
      bVar4 = pbStack_98[-0x18];
      pbVar16 = pbStack_98 + -0x18;
      pbVar1 = pbStack_98;
      while( true ) {
        pbVar5 = pbVar16;
        if ((bVar4 & 1) != 0) {
          operator_delete(*(void **)(pbVar1 + -8));
        }
        if (pbVar22 == pbVar5) break;
        bVar4 = pbVar5[-0x18];
        pbVar16 = pbVar5 + -0x18;
        pbVar1 = pbVar5;
      }
    }
    pbStack_98 = pbVar22;
    operator_delete(local_a0);
  }
  return;
}

