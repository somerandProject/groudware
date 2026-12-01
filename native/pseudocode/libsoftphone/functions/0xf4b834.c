// rea decompile_all
// name: FUN_00f4b834
// address: 0xf4b834
// body: available
// range: 0xf4b834-0xf4cb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf4c9b8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4c9f0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ca28 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ca60 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ca68 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ca70 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ca78 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ca80 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning fun
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00f4b834(long param_1)

{
  byte bVar1;
  byte bVar2;
  undefined7 uVar3;
  byte *pbVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  size_t sVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  void *pvVar16;
  undefined8 uVar17;
  ulong uVar18;
  byte *pbVar19;
  void *pvVar20;
  char *pcVar21;
  byte *pbVar22;
  long lVar23;
  long *plVar24;
  undefined8 *local_108;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  byte local_d0;
  undefined6 uStack_cf;
  undefined1 uStack_c9;
  undefined7 uStack_c8;
  ulong local_c0;
  byte *local_b8;
  byte *pbStack_b0;
  void *local_a8;
  byte local_a0;
  byte bStack_9f;
  undefined6 uStack_9e;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  plVar24 = (long *)(param_1 + 0x60);
  if (*plVar24 != *(long *)(param_1 + 0x68)) {
    return plVar24;
  }
  uVar7 = FUN_00f4afe8();
  if ((uVar7 & 1) == 0) {
    lVar23 = FUN_00f238f8();
    if (*(long *)(lVar23 + 0x10) != 0) {
      uVar11 = 0;
      do {
        FUN_00f2511c(&local_a0,param_1 + 8,&DAT_00271aca);
        if (*(ulong *)(lVar23 + 0x10) <= uVar11) {
          uVar17 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4c9c8 to 00f4c9db has its CatchHandler @ 00f4cbec */
          FUN_00f1a31c(uVar17,4,"vector subscript out of range",0);
                    /* try { // try from 00f4c9dc to 00f4c9f3 has its CatchHandler @ 00f4cbe8 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar17,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        pcVar21 = *(char **)(*(long *)(lVar23 + 8) + uVar11 * 8);
        sVar9 = strlen(pcVar21);
                    /* try { // try from 00f4b9a8 to 00f4b9b3 has its CatchHandler @ 00f4ce54 */
        puVar10 = (ulong *)FUN_00f1cf34(&local_a0,pcVar21,sVar9);
        local_70 = (void *)puVar10[2];
        uStack_78 = puVar10[1];
        local_80 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        pvVar20 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar20 = local_70;
        }
                    /* try { // try from 00f4b9e8 to 00f4ba2b has its CatchHandler @ 00f4ce64 */
        uVar18 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))
                           (*(long **)(param_1 + 0x28),pvVar20);
        pvVar20 = local_70;
        uVar15 = uStack_78;
        if ((uVar18 & 1) != 0) {
          puVar10 = *(ulong **)(param_1 + 0x68);
          if (puVar10 == *(ulong **)(param_1 + 0x70)) {
            FUN_00f21dac(plVar24,&local_80);
          }
          else {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            if ((local_80 & 1) == 0) {
              puVar10[2] = (ulong)local_70;
              puVar10[1] = uStack_78;
              *puVar10 = local_80;
            }
            else {
              if (0xffffffffffffffef < uStack_78) {
                    /* try { // try from 00f4ca64 to 00f4ca6b has its CatchHandler @ 00f4cbd4 */
                    /* WARNING: Subroutine does not return */
                FUN_00f1cf20(puVar10);
              }
              if (uStack_78 < 0x17) {
                pvVar16 = (void *)((long)puVar10 + 1);
                *(char *)puVar10 = (char)((int)uStack_78 << 1);
                if (uStack_78 != 0) goto LAB_00f4bab8;
              }
              else {
                uVar18 = uStack_78 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f4ba90 to 00f4ba97 has its CatchHandler @ 00f4cd10 */
                pvVar16 = operator_new(uVar18);
                puVar10[1] = uVar15;
                puVar10[2] = (ulong)pvVar16;
                *puVar10 = uVar18 | 1;
LAB_00f4bab8:
                memcpy(pvVar16,pvVar20,uVar15);
              }
              *(undefined1 *)((long)pvVar16 + uVar15) = 0;
            }
            *(ulong **)(param_1 + 0x68) = puVar10 + 3;
          }
        }
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ulong *)(lVar23 + 0x10));
    }
  }
  else {
    FUN_00f1d8cc(&local_b8,param_1 + 8);
                    /* try { // try from 00f4b888 to 00f4b89b has its CatchHandler @ 00f4cce8 */
    puVar8 = (undefined8 *)FUN_00f1cf34(&local_b8,&DAT_00271aca,1);
    local_90 = (undefined8 *)puVar8[2];
    uVar17 = *puVar8;
    uStack_98 = (undefined1)puVar8[1];
    uStack_97 = (undefined7)((ulong)puVar8[1] >> 8);
    local_a0 = (byte)uVar17;
    bStack_9f = (byte)((ulong)uVar17 >> 8);
    uStack_9e = (undefined6)((ulong)uVar17 >> 0x10);
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    puVar5 = PTR_DAT_0141b898;
    sVar9 = strlen(PTR_DAT_0141b898);
                    /* try { // try from 00f4b8cc to 00f4b8d7 has its CatchHandler @ 00f4ccd8 */
    puVar10 = (ulong *)FUN_00f1cf34(&local_a0,puVar5,sVar9);
    local_70 = (void *)puVar10[2];
    uStack_78 = puVar10[1];
    local_80 = *puVar10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    puVar10 = *(ulong **)(param_1 + 0x68);
    if (puVar10 < *(ulong **)(param_1 + 0x70)) {
      puVar10[2] = (ulong)local_70;
      puVar10[1] = uStack_78;
      *puVar10 = local_80;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      *(ulong **)(param_1 + 0x68) = puVar10 + 3;
    }
    else {
                    /* try { // try from 00f4bae0 to 00f4baeb has its CatchHandler @ 00f4cc6c */
      FUN_00f23704(plVar24,&local_80);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (((ulong)local_b8 & 1) != 0) {
      operator_delete(local_a8);
    }
  }
  if (*(int *)(param_1 + 0x80) == -1) {
    if (((uVar7 & 1) == 0) && (lVar23 = FUN_00f238c8(), *(long *)(lVar23 + 0x10) != 0)) {
      uVar11 = 0;
      do {
        FUN_00f2511c(&local_a0,param_1 + 8,&DAT_00271aca);
        if (*(ulong *)(lVar23 + 0x10) <= uVar11) {
          uVar17 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4ca38 to 00f4ca4b has its CatchHandler @ 00f4cbdc */
          FUN_00f1a31c(uVar17,4,"vector subscript out of range",0);
                    /* try { // try from 00f4ca4c to 00f4ca63 has its CatchHandler @ 00f4cbd8 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar17,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        pcVar21 = *(char **)(*(long *)(lVar23 + 8) + uVar11 * 8);
        sVar9 = strlen(pcVar21);
                    /* try { // try from 00f4bc20 to 00f4bc2b has its CatchHandler @ 00f4cdc8 */
        puVar10 = (ulong *)FUN_00f1cf34(&local_a0,pcVar21,sVar9);
        local_70 = (void *)puVar10[2];
        uStack_78 = puVar10[1];
        local_80 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        pvVar20 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar20 = local_70;
        }
                    /* try { // try from 00f4bc60 to 00f4bca3 has its CatchHandler @ 00f4cdd0 */
        uVar18 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))
                           (*(long **)(param_1 + 0x28),pvVar20);
        pvVar20 = local_70;
        uVar15 = uStack_78;
        if ((uVar18 & 1) != 0) {
          puVar10 = *(ulong **)(param_1 + 0x68);
          if (puVar10 == *(ulong **)(param_1 + 0x70)) {
            FUN_00f21dac(plVar24,&local_80);
          }
          else {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            if ((local_80 & 1) == 0) {
              puVar10[2] = (ulong)local_70;
              puVar10[1] = uStack_78;
              *puVar10 = local_80;
            }
            else {
              if (0xffffffffffffffef < uStack_78) {
                    /* try { // try from 00f4ca84 to 00f4ca8b has its CatchHandler @ 00f4cbc4 */
                    /* WARNING: Subroutine does not return */
                FUN_00f1cf20(puVar10);
              }
              if (uStack_78 < 0x17) {
                pvVar16 = (void *)((long)puVar10 + 1);
                *(char *)puVar10 = (char)((int)uStack_78 << 1);
                if (uStack_78 != 0) goto LAB_00f4bd28;
              }
              else {
                uVar18 = uStack_78 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f4bd04 to 00f4bd0b has its CatchHandler @ 00f4cc8c */
                pvVar16 = operator_new(uVar18);
                puVar10[1] = uVar15;
                puVar10[2] = (ulong)pvVar16;
                *puVar10 = uVar18 | 1;
LAB_00f4bd28:
                memcpy(pvVar16,pvVar20,uVar15);
              }
              *(undefined1 *)((long)pvVar16 + uVar15) = 0;
            }
            *(ulong **)(param_1 + 0x68) = puVar10 + 3;
          }
        }
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ulong *)(lVar23 + 0x10));
    }
  }
  else if (*(char *)(param_1 + 0xa0) == '\0') {
    lVar23 = FUN_00f238c8();
    if (*(long *)(lVar23 + 0x10) != 0) {
      uVar11 = 0;
      do {
        FUN_00f2511c(&local_a0,param_1 + 0x88,&DAT_00271aca);
        if (*(ulong *)(lVar23 + 0x10) <= uVar11) {
          uVar17 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4ca00 to 00f4ca13 has its CatchHandler @ 00f4cbe4 */
          FUN_00f1a31c(uVar17,4,"vector subscript out of range",0);
                    /* try { // try from 00f4ca14 to 00f4ca2b has its CatchHandler @ 00f4cbe0 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar17,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        pcVar21 = *(char **)(*(long *)(lVar23 + 8) + uVar11 * 8);
        sVar9 = strlen(pcVar21);
                    /* try { // try from 00f4bdc0 to 00f4bdcb has its CatchHandler @ 00f4cdd4 */
        puVar10 = (ulong *)FUN_00f1cf34(&local_a0,pcVar21,sVar9);
        local_70 = (void *)puVar10[2];
        uStack_78 = puVar10[1];
        local_80 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        pvVar20 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar20 = local_70;
        }
                    /* try { // try from 00f4be00 to 00f4be43 has its CatchHandler @ 00f4cdd8 */
        uVar18 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))
                           (*(long **)(param_1 + 0x28),pvVar20);
        pvVar20 = local_70;
        uVar15 = uStack_78;
        if ((uVar18 & 1) != 0) {
          puVar10 = *(ulong **)(param_1 + 0x68);
          if (puVar10 == *(ulong **)(param_1 + 0x70)) {
            FUN_00f21dac(plVar24,&local_80);
          }
          else {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            if ((local_80 & 1) == 0) {
              puVar10[2] = (ulong)local_70;
              puVar10[1] = uStack_78;
              *puVar10 = local_80;
            }
            else {
              if (0xffffffffffffffef < uStack_78) {
                    /* try { // try from 00f4ca7c to 00f4ca83 has its CatchHandler @ 00f4cbc8 */
                    /* WARNING: Subroutine does not return */
                FUN_00f1cf20(puVar10);
              }
              if (uStack_78 < 0x17) {
                pvVar16 = (void *)((long)puVar10 + 1);
                *(char *)puVar10 = (char)((int)uStack_78 << 1);
                if (uStack_78 != 0) goto LAB_00f4bec8;
              }
              else {
                uVar18 = uStack_78 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f4bea4 to 00f4beab has its CatchHandler @ 00f4ccbc */
                pvVar16 = operator_new(uVar18);
                puVar10[1] = uVar15;
                puVar10[2] = (ulong)pvVar16;
                *puVar10 = uVar18 | 1;
LAB_00f4bec8:
                memcpy(pvVar16,pvVar20,uVar15);
              }
              *(undefined1 *)((long)pvVar16 + uVar15) = 0;
            }
            *(ulong **)(param_1 + 0x68) = puVar10 + 3;
          }
        }
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ulong *)(lVar23 + 0x10));
    }
  }
  else {
    FUN_00f2511c(&local_a0,param_1 + 0x88,&DAT_00271aca);
    puVar5 = PTR_DAT_0141b8a0;
    sVar9 = strlen(PTR_DAT_0141b8a0);
                    /* try { // try from 00f4bb4c to 00f4bb57 has its CatchHandler @ 00f4ccd0 */
    puVar10 = (ulong *)FUN_00f1cf34(&local_a0,puVar5,sVar9);
    local_70 = (void *)puVar10[2];
    uStack_78 = puVar10[1];
    local_80 = *puVar10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    puVar10 = *(ulong **)(param_1 + 0x68);
    if (puVar10 < *(ulong **)(param_1 + 0x70)) {
      puVar10[2] = (ulong)local_70;
      puVar10[1] = uStack_78;
      *puVar10 = local_80;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      *(ulong **)(param_1 + 0x68) = puVar10 + 3;
    }
    else {
                    /* try { // try from 00f4bef0 to 00f4befb has its CatchHandler @ 00f4cc5c */
      FUN_00f23704(plVar24,&local_80);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  pbVar22 = (byte *)(param_1 + 8);
  if ((*pbVar22 & 1) == 0) {
    lVar23 = param_1 + 9;
  }
  else {
    lVar23 = *(long *)(param_1 + 0x18);
  }
  FUN_00f1c8c0(&local_b8,&DAT_00271aca);
  puVar5 = PTR_DAT_0141b8a8;
  sVar9 = strlen(PTR_DAT_0141b8a8);
                    /* try { // try from 00f4bf5c to 00f4bf67 has its CatchHandler @ 00f4cd48 */
  puVar10 = (ulong *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
  local_90 = (undefined8 *)puVar10[2];
  uVar11 = *puVar10;
  uStack_98 = (undefined1)puVar10[1];
  uStack_97 = (undefined7)(puVar10[1] >> 8);
  local_a0 = (byte)uVar11;
  bStack_9f = (byte)(uVar11 >> 8);
  uStack_9e = (undefined6)(uVar11 >> 0x10);
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  puVar8 = (undefined8 *)((ulong)&local_a0 | 1);
  if ((uVar11 & 1) != 0) {
    puVar8 = local_90;
  }
                    /* try { // try from 00f4bf9c to 00f4bfa7 has its CatchHandler @ 00f4cd28 */
  FUN_00f23988(&local_80,lVar23,puVar8,*(undefined8 *)(param_1 + 0x38));
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if (((ulong)local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  uVar11 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    uVar11 = uStack_78;
  }
  if (uVar11 == 0) goto LAB_00f4c0d0;
  if (*(long *)(param_1 + 0x38) < 1) {
    pvVar20 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar20 = local_70;
    }
                    /* try { // try from 00f4c00c to 00f4c04f has its CatchHandler @ 00f4ccd4 */
    uVar11 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))(*(long **)(param_1 + 0x28),pvVar20);
    if ((uVar11 & 1) == 0) goto LAB_00f4c0d0;
  }
  pvVar20 = local_70;
  uVar11 = uStack_78;
  puVar10 = *(ulong **)(param_1 + 0x68);
  if (puVar10 == *(ulong **)(param_1 + 0x70)) {
    FUN_00f21dac(plVar24,&local_80);
    goto LAB_00f4c0d0;
  }
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  if ((local_80 & 1) == 0) {
    puVar10[2] = (ulong)local_70;
    puVar10[1] = uStack_78;
    *puVar10 = local_80;
  }
  else {
    if (0xffffffffffffffef < uStack_78) {
                    /* try { // try from 00f4cb48 to 00f4cb4f has its CatchHandler @ 00f4cc38 */
                    /* WARNING: Subroutine does not return */
      FUN_00f1cf20(puVar10);
    }
    if (uStack_78 < 0x17) {
      pvVar16 = (void *)((long)puVar10 + 1);
      *(char *)puVar10 = (char)((int)uStack_78 << 1);
      if (uStack_78 != 0) goto LAB_00f4c0b4;
    }
    else {
      uVar15 = uStack_78 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f4c09c to 00f4c0a3 has its CatchHandler @ 00f4cc38 */
      pvVar16 = operator_new(uVar15);
      puVar10[1] = uVar11;
      puVar10[2] = (ulong)pvVar16;
      *puVar10 = uVar15 | 1;
LAB_00f4c0b4:
      memcpy(pvVar16,pvVar20,uVar11);
    }
    *(undefined1 *)((long)pvVar16 + uVar11) = 0;
  }
  *(ulong **)(param_1 + 0x68) = puVar10 + 3;
LAB_00f4c0d0:
  if (*(long *)(param_1 + 0x48) == 0) {
    if ((*(char *)(param_1 + 0x30) != '\0') ||
       ((uVar7 & 1) == 0 && *(char *)(param_1 + 0x59) == '\0')) {
      uStack_98 = 0;
      uStack_97 = 0;
      local_90 = (undefined8 *)0x0;
      local_a0 = 0;
      bStack_9f = 0;
      uStack_9e = 0;
      if ((uVar7 & 1) == 0) {
                    /* try { // try from 00f4c728 to 00f4c73b has its CatchHandler @ 00f4cc54 */
        FUN_00f2511c(&local_b8,pbVar22,&DAT_00271aca);
        puVar5 = PTR_DAT_0141b8b8;
        sVar9 = strlen(PTR_DAT_0141b8b8);
                    /* try { // try from 00f4c74c to 00f4c757 has its CatchHandler @ 00f4cc4c */
        pbVar22 = (byte *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
      }
      else {
                    /* try { // try from 00f4c6ec to 00f4c6ff has its CatchHandler @ 00f4cc58 */
        FUN_00f2511c(&local_b8,pbVar22,&DAT_00271aca);
        puVar5 = PTR_DAT_0141b8c0;
        sVar9 = strlen(PTR_DAT_0141b8c0);
                    /* try { // try from 00f4c718 to 00f4c723 has its CatchHandler @ 00f4cc50 */
        pbVar22 = (byte *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
      }
      uVar17 = *(undefined8 *)(pbVar22 + 1);
      bVar2 = *pbVar22;
      uStack_c8 = (undefined7)((ulong)*(undefined8 *)(pbVar22 + 8) >> 8);
      local_d0 = (byte)uVar17;
      bStack_9f = local_d0;
      uStack_cf = (undefined6)((ulong)uVar17 >> 8);
      uStack_9e = uStack_cf;
      uStack_c9 = (undefined1)((ulong)uVar17 >> 0x38);
      pbVar22[0] = 0;
      pbVar22[1] = 0;
      pbVar22[2] = 0;
      pbVar22[3] = 0;
      pbVar22[4] = 0;
      pbVar22[5] = 0;
      pbVar22[6] = 0;
      pbVar22[7] = 0;
      pbVar22[8] = 0;
      pbVar22[9] = 0;
      pbVar22[10] = 0;
      pbVar22[0xb] = 0;
      pbVar22[0xc] = 0;
      pbVar22[0xd] = 0;
      pbVar22[0xe] = 0;
      pbVar22[0xf] = 0;
      puVar8 = *(undefined8 **)(pbVar22 + 0x10);
      pbVar22[0x10] = 0;
      pbVar22[0x11] = 0;
      pbVar22[0x12] = 0;
      pbVar22[0x13] = 0;
      pbVar22[0x14] = 0;
      pbVar22[0x15] = 0;
      pbVar22[0x16] = 0;
      pbVar22[0x17] = 0;
      local_d0 = 0;
      uStack_cf = 0;
      uStack_98 = uStack_c9;
      uStack_97 = uStack_c8;
      uStack_c9 = 0;
      uStack_c8 = 0;
      local_a0 = bVar2;
      local_90 = puVar8;
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      pbStack_b0 = (byte *)0x0;
      local_a8 = (void *)0x0;
      local_b8 = (byte *)0x0;
      uVar7 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar7 = CONCAT71(uStack_97,uStack_98);
      }
                    /* try { // try from 00f4c7c0 to 00f4c7c7 has its CatchHandler @ 00f4cca0 */
      uVar11 = FUN_00f728f0(*(undefined8 *)(param_1 + 0x28),&local_b8);
      if ((uVar11 & 1) == 0) {
                    /* try { // try from 00f4ca8c to 00f4ca9f has its CatchHandler @ 00f4cbc0 */
        FUN_00f1c8c0(&local_d0,"cannot read directory ");
                    /* try { // try from 00f4caac to 00f4cab7 has its CatchHandler @ 00f4cba8 */
        (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(local_e8);
        uVar7 = (ulong)(local_e8[0] >> 1);
        pvVar20 = (void *)((ulong)local_e8 | 1);
        if ((local_e8[0] & 1) != 0) {
          uVar7 = local_e0;
          pvVar20 = local_d8;
        }
                    /* try { // try from 00f4cad4 to 00f4cadb has its CatchHandler @ 00f4cb6c */
        FUN_00f1cf34(&local_d0,pvVar20,uVar7);
        if ((local_e8[0] & 1) != 0) {
          operator_delete(local_d8);
        }
                    /* try { // try from 00f4caec to 00f4cb03 has its CatchHandler @ 00f4cb50 */
        FUN_00f1cf34(&local_d0,": list() returned null",0x16);
        uVar17 = __cxa_allocate_exception(0x18);
        uVar7 = (ulong)&local_d0 | 1;
        if ((local_d0 & 1) != 0) {
          uVar7 = local_c0;
        }
                    /* try { // try from 00f4cb24 to 00f4cb2f has its CatchHandler @ 00f4cb54 */
        FUN_00f1a31c(uVar17,1,uVar7,0);
                    /* try { // try from 00f4cb30 to 00f4cb47 has its CatchHandler @ 00f4cb50 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar17,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      pbVar22 = local_b8;
      pbVar14 = pbStack_b0;
      if (pbStack_b0 != local_b8) {
        lVar23 = 0;
        uVar11 = 0;
        puVar12 = (undefined8 *)((ulong)&local_a0 | 1);
        if ((bVar2 & 1) != 0) {
          puVar12 = puVar8;
        }
        do {
          pbVar22 = local_b8;
          pbVar14 = local_b8 + lVar23;
          bVar1 = *pbVar14;
          if ((bVar1 & 1) == 0) {
            uVar15 = (ulong)(bVar1 >> 1);
          }
          else {
            uVar15 = *(ulong *)(pbVar14 + 8);
          }
          if (uVar7 < uVar15) {
            if ((bVar1 & 1) == 0) {
              pbVar19 = local_b8 + lVar23 + 1;
            }
            else {
              pbVar19 = *(byte **)(local_b8 + lVar23 + 0x10);
            }
            uVar15 = FUN_00f7b934(pbVar19[uVar7]);
            if ((uVar15 & 1) != 0) {
              if ((*pbVar14 & 1) == 0) {
                uVar18 = (ulong)(*pbVar14 >> 1);
                uVar15 = uVar18;
                if (uVar7 <= uVar18) {
                  uVar15 = uVar7;
                }
                pbVar22 = pbVar22 + lVar23 + 1;
                if (uVar15 != 0) goto LAB_00f4c8a4;
LAB_00f4c8d0:
                if (uVar7 != 0) goto LAB_00f4c818;
              }
              else {
                uVar18 = *(ulong *)(pbVar22 + lVar23 + 8);
                pbVar22 = *(byte **)(pbVar22 + lVar23 + 0x10);
                uVar15 = uVar18;
                if (uVar7 <= uVar18) {
                  uVar15 = uVar7;
                }
                if (uVar15 == 0) goto LAB_00f4c8d0;
LAB_00f4c8a4:
                iVar6 = memcmp(pbVar22,puVar12,uVar15);
                if ((uVar18 < uVar7) || (iVar6 != 0)) goto LAB_00f4c818;
              }
              lVar13 = *(long *)(param_1 + 0x68);
              if (lVar13 == *(long *)(param_1 + 0x70)) {
                    /* try { // try from 00f4c80c to 00f4c87f has its CatchHandler @ 00f4cd64 */
                FUN_00f21dac(plVar24,pbVar14);
              }
              else {
                    /* try { // try from 00f4c8e0 to 00f4c8eb has its CatchHandler @ 00f4cca8 */
                FUN_00f1d8cc(lVar13,pbVar14);
                *(long *)(param_1 + 0x68) = lVar13 + 0x18;
              }
            }
          }
LAB_00f4c818:
          uVar11 = uVar11 + 1;
          lVar23 = lVar23 + 0x18;
          pbVar22 = local_b8;
          pbVar14 = local_b8;
        } while (uVar11 < (ulong)(((long)pbStack_b0 - (long)local_b8 >> 3) * -0x5555555555555555));
      }
      local_b8 = pbVar22;
      if (pbVar14 != (byte *)0x0) {
        if (pbVar22 != pbStack_b0) {
          bVar1 = pbStack_b0[-0x18];
          pbVar19 = pbStack_b0 + -0x18;
          pbVar14 = pbStack_b0;
          while( true ) {
            pbVar4 = pbVar19;
            if ((bVar1 & 1) != 0) {
              operator_delete(*(void **)(pbVar14 + -8));
            }
            if (pbVar22 == pbVar4) break;
            bVar1 = pbVar4[-0x18];
            pbVar19 = pbVar4 + -0x18;
            pbVar14 = pbVar4;
          }
          pbVar14 = local_b8;
        }
        pbStack_b0 = pbVar22;
        operator_delete(pbVar14);
      }
      if ((bVar2 & 1) != 0) {
        operator_delete(puVar8);
      }
    }
  }
  else if (*(long *)(param_1 + 0x50) != 0) {
    uVar11 = 0;
    puVar8 = (undefined8 *)((ulong)&local_a0 | 1);
    pvVar20 = (void *)((ulong)&local_b8 | 1);
    if (*(long *)(param_1 + 0x50) != 0) {
      do {
        lVar23 = *(long *)(*(long *)(param_1 + 0x48) + uVar11 * 8);
        if (0 < lVar23) {
                    /* try { // try from 00f4c134 to 00f4c143 has its CatchHandler @ 00f4ce20 */
          FUN_00f1c8c0(&local_b8,&DAT_00271aca);
          puVar5 = PTR_DAT_0141b8c0;
          sVar9 = strlen(PTR_DAT_0141b8c0);
                    /* try { // try from 00f4c15c to 00f4c167 has its CatchHandler @ 00f4ce30 */
          puVar12 = (undefined8 *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
          local_90 = (undefined8 *)puVar12[2];
          uVar17 = *puVar12;
          uStack_98 = (undefined1)puVar12[1];
          uStack_97 = (undefined7)((ulong)puVar12[1] >> 8);
          local_a0 = (byte)uVar17;
          bStack_9f = (byte)((ulong)uVar17 >> 8);
          uStack_9e = (undefined6)((ulong)uVar17 >> 0x10);
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
                    /* try { // try from 00f4c190 to 00f4c19b has its CatchHandler @ 00f4cddc */
          FUN_00f7d544(&local_b8,uVar11);
          pbVar14 = (byte *)((ulong)local_b8 >> 1 & 0x7f);
          pvVar16 = pvVar20;
          if (((ulong)local_b8 & 1) != 0) {
            pbVar14 = pbStack_b0;
            pvVar16 = local_a8;
          }
                    /* try { // try from 00f4c1b4 to 00f4c1bb has its CatchHandler @ 00f4cdec */
          FUN_00f1cf34(&local_a0,pvVar16,pbVar14);
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          lVar13 = param_1 + 9;
          if ((*pbVar22 & 1) != 0) {
            lVar13 = *(long *)(param_1 + 0x18);
          }
          puVar12 = puVar8;
          if ((local_a0 & 1) != 0) {
            puVar12 = local_90;
          }
                    /* try { // try from 00f4c1ec to 00f4c1f7 has its CatchHandler @ 00f4ce0c */
          FUN_00f23988(&local_b8,lVar13,puVar12,lVar23);
          puVar12 = *(undefined8 **)(param_1 + 0x68);
          if (puVar12 < *(undefined8 **)(param_1 + 0x70)) {
            puVar12[2] = local_a8;
            puVar12[1] = pbStack_b0;
            *puVar12 = local_b8;
            pbStack_b0 = (byte *)0x0;
            local_a8 = (void *)0x0;
            local_b8 = (byte *)0x0;
            *(undefined8 **)(param_1 + 0x68) = puVar12 + 3;
          }
          else {
                    /* try { // try from 00f4c2dc to 00f4c2e7 has its CatchHandler @ 00f4cdcc */
            FUN_00f23704(plVar24,&local_b8);
            if (((ulong)local_b8 & 1) != 0) {
              operator_delete(local_a8);
            }
          }
          goto joined_r0x00f4c2fc;
        }
        if (lVar23 == 0) {
          uStack_98 = 0;
          uStack_97 = 0;
          local_90 = (undefined8 *)0x0;
          local_a0 = 0;
          bStack_9f = 0;
          uStack_9e = 0;
          if ((uVar7 & 1) == 0) {
            if (*(char *)(param_1 + 0x59) == '\0') {
                    /* try { // try from 00f4c380 to 00f4c393 has its CatchHandler @ 00f4cc9c */
              FUN_00f2511c(&local_b8,pbVar22,&DAT_00271aca);
              puVar5 = PTR_DAT_0141b8b8;
              sVar9 = strlen(PTR_DAT_0141b8b8);
                    /* try { // try from 00f4c3a4 to 00f4c3af has its CatchHandler @ 00f4cc98 */
              pbVar14 = (byte *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
              puVar12 = *(undefined8 **)(pbVar14 + 0x10);
              uVar17 = *(undefined8 *)(pbVar14 + 1);
              bVar2 = *pbVar14;
              uStack_c8 = (undefined7)((ulong)*(undefined8 *)(pbVar14 + 8) >> 8);
              local_d0 = (byte)uVar17;
              uStack_cf = (undefined6)((ulong)uVar17 >> 8);
              uStack_c9 = (undefined1)((ulong)uVar17 >> 0x38);
              pbVar14[0] = 0;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              pbVar14[4] = 0;
              pbVar14[5] = 0;
              pbVar14[6] = 0;
              pbVar14[7] = 0;
              pbVar14[8] = 0;
              pbVar14[9] = 0;
              pbVar14[10] = 0;
              pbVar14[0xb] = 0;
              pbVar14[0xc] = 0;
              pbVar14[0xd] = 0;
              pbVar14[0xe] = 0;
              pbVar14[0xf] = 0;
              pbVar14[0x10] = 0;
              pbVar14[0x11] = 0;
              pbVar14[0x12] = 0;
              pbVar14[0x13] = 0;
              pbVar14[0x14] = 0;
              pbVar14[0x15] = 0;
              pbVar14[0x16] = 0;
              pbVar14[0x17] = 0;
              if ((local_a0 & 1) == 0) {
                bStack_9f = 0;
              }
              else {
                *(undefined1 *)local_90 = 0;
                uStack_98 = 0;
                uStack_97 = 0;
                if ((local_a0 & 1) != 0) {
                  operator_delete(local_90);
                  bStack_9f = 0;
                  uStack_9e = 0;
                }
              }
              uVar3 = CONCAT61(uStack_cf,local_d0);
              local_d0 = 0;
              uStack_cf = 0;
              *(ulong *)((long)puVar8 + 7) = CONCAT71(uStack_c8,uStack_c9);
              *puVar8 = CONCAT17(uStack_c9,uVar3);
              uStack_c9 = 0;
              uStack_c8 = 0;
              local_a0 = bVar2;
              local_90 = puVar12;
              if (((ulong)local_b8 & 1) != 0) {
                operator_delete(local_a8);
              }
                    /* try { // try from 00f4c56c to 00f4c577 has its CatchHandler @ 00f4cc94 */
              FUN_00f7d544(&local_b8,uVar11);
              pbVar14 = (byte *)((ulong)local_b8 >> 1 & 0x7f);
              pvVar16 = pvVar20;
              if (((ulong)local_b8 & 1) != 0) {
                pbVar14 = pbStack_b0;
                pvVar16 = local_a8;
              }
                    /* try { // try from 00f4c590 to 00f4c597 has its CatchHandler @ 00f4cc90 */
              FUN_00f1cf34(&local_a0,pvVar16,pbVar14);
              goto LAB_00f4c598;
            }
          }
          else {
                    /* try { // try from 00f4c314 to 00f4c327 has its CatchHandler @ 00f4cd04 */
            FUN_00f2511c(&local_b8,pbVar22,&DAT_00271aca);
            puVar5 = PTR_DAT_0141b8c0;
            sVar9 = strlen(PTR_DAT_0141b8c0);
                    /* try { // try from 00f4c340 to 00f4c34b has its CatchHandler @ 00f4cd00 */
            pbVar14 = (byte *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
            puVar12 = *(undefined8 **)(pbVar14 + 0x10);
            uVar17 = *(undefined8 *)(pbVar14 + 1);
            bVar2 = *pbVar14;
            uStack_c8 = (undefined7)((ulong)*(undefined8 *)(pbVar14 + 8) >> 8);
            local_d0 = (byte)uVar17;
            uStack_cf = (undefined6)((ulong)uVar17 >> 8);
            uStack_c9 = (undefined1)((ulong)uVar17 >> 0x38);
            pbVar14[0] = 0;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            pbVar14[4] = 0;
            pbVar14[5] = 0;
            pbVar14[6] = 0;
            pbVar14[7] = 0;
            pbVar14[8] = 0;
            pbVar14[9] = 0;
            pbVar14[10] = 0;
            pbVar14[0xb] = 0;
            pbVar14[0xc] = 0;
            pbVar14[0xd] = 0;
            pbVar14[0xe] = 0;
            pbVar14[0xf] = 0;
            pbVar14[0x10] = 0;
            pbVar14[0x11] = 0;
            pbVar14[0x12] = 0;
            pbVar14[0x13] = 0;
            pbVar14[0x14] = 0;
            pbVar14[0x15] = 0;
            pbVar14[0x16] = 0;
            pbVar14[0x17] = 0;
            if ((local_a0 & 1) == 0) {
              bStack_9f = 0;
            }
            else {
              *(undefined1 *)local_90 = 0;
              uStack_98 = 0;
              uStack_97 = 0;
              if ((local_a0 & 1) != 0) {
                operator_delete(local_90);
                bStack_9f = 0;
                uStack_9e = 0;
              }
            }
            uVar3 = CONCAT61(uStack_cf,local_d0);
            local_d0 = 0;
            uStack_cf = 0;
            *(ulong *)((long)puVar8 + 7) = CONCAT71(uStack_c8,uStack_c9);
            *puVar8 = CONCAT17(uStack_c9,uVar3);
            uStack_c9 = 0;
            uStack_c8 = 0;
            local_a0 = bVar2;
            local_90 = puVar12;
            if (((ulong)local_b8 & 1) != 0) {
              operator_delete(local_a8);
            }
                    /* try { // try from 00f4c4ec to 00f4c4f7 has its CatchHandler @ 00f4ccfc */
            FUN_00f7d544(&local_b8,uVar11);
            pbVar14 = (byte *)((ulong)local_b8 >> 1 & 0x7f);
            pvVar16 = pvVar20;
            if (((ulong)local_b8 & 1) != 0) {
              pbVar14 = pbStack_b0;
              pvVar16 = local_a8;
            }
                    /* try { // try from 00f4c510 to 00f4c517 has its CatchHandler @ 00f4ccf8 */
            FUN_00f1cf34(&local_a0,pvVar16,pbVar14);
LAB_00f4c598:
            if (((ulong)local_b8 & 1) != 0) {
              operator_delete(local_a8);
            }
          }
          uVar15 = (ulong)(local_a0 >> 1);
          if ((local_a0 & 1) != 0) {
            uVar15 = CONCAT71(uStack_97,uStack_98);
          }
          if (uVar15 != 0) {
            puVar12 = puVar8;
            if ((local_a0 & 1) != 0) {
              puVar12 = local_90;
            }
                    /* try { // try from 00f4c5d8 to 00f4c61b has its CatchHandler @ 00f4cd5c */
            uVar15 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))
                               (*(long **)(param_1 + 0x28),puVar12);
            if ((uVar15 & 1) != 0) {
              puVar10 = *(ulong **)(param_1 + 0x68);
              if (puVar10 != *(ulong **)(param_1 + 0x70)) {
                *puVar10 = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                if ((local_a0 & 1) != 0) {
                  uVar15 = CONCAT71(uStack_97,uStack_98);
                  if (0xffffffffffffffef < uVar15) {
                    /* try { // try from 00f4ca74 to 00f4ca7b has its CatchHandler @ 00f4cbcc */
                    /* WARNING: Subroutine does not return */
                    FUN_00f1cf20(puVar10);
                  }
                  if (0x16 < uVar15) {
                    uVar18 = uVar15 + 0x10 & 0xfffffffffffffff0;
                    local_108 = local_90;
                    /* try { // try from 00f4c668 to 00f4c66f has its CatchHandler @ 00f4cc24 */
                    pvVar16 = operator_new(uVar18);
                    goto LAB_00f4c670;
                  }
LAB_00f4c638:
                  pvVar16 = (void *)((long)puVar10 + 1);
                  *(char *)puVar10 = (char)((int)uVar15 << 1);
                  local_108 = local_90;
                  if (uVar15 != 0) goto LAB_00f4c684;
                  goto LAB_00f4c690;
                }
LAB_00f4c5fc:
                puVar10[2] = (ulong)local_90;
                puVar10[1] = CONCAT71(uStack_97,uStack_98);
                *puVar10 = CONCAT62(uStack_9e,CONCAT11(bStack_9f,local_a0));
                goto LAB_00f4c6a0;
              }
              FUN_00f21dac(plVar24,&local_a0);
            }
          }
joined_r0x00f4c2fc:
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
        }
        else if ((lVar23 == -1) && ((uVar7 & 1) == 0 && *(char *)(param_1 + 0x59) == '\0')) {
                    /* try { // try from 00f4c254 to 00f4c267 has its CatchHandler @ 00f4cd0c */
          FUN_00f2511c(&local_b8,pbVar22,&DAT_00271aca);
          puVar5 = PTR_DAT_0141b8b8;
          sVar9 = strlen(PTR_DAT_0141b8b8);
                    /* try { // try from 00f4c278 to 00f4c283 has its CatchHandler @ 00f4cd08 */
          puVar12 = (undefined8 *)FUN_00f1cf34(&local_b8,puVar5,sVar9);
          local_90 = (undefined8 *)puVar12[2];
          uVar17 = *puVar12;
          uStack_98 = (undefined1)puVar12[1];
          uStack_97 = (undefined7)((ulong)puVar12[1] >> 8);
          local_a0 = (byte)uVar17;
          bStack_9f = (byte)((ulong)uVar17 >> 8);
          uStack_9e = (undefined6)((ulong)uVar17 >> 0x10);
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          if ((local_a0 & 1) == 0) {
            uVar15 = (ulong)(local_a0 >> 1);
            uVar18 = 0x16;
            if (uVar15 == 0x16) goto LAB_00f4c3ec;
LAB_00f4c2c8:
            if ((local_a0 & 1) != 0) goto LAB_00f4c2cc;
LAB_00f4c410:
            local_a0 = (char)uVar15 * '\x02' + 2;
            puVar12 = puVar8;
          }
          else {
            uVar15 = CONCAT71(uStack_97,uStack_98);
            uVar18 = (CONCAT62(uStack_9e,CONCAT11(bStack_9f,local_a0)) & 0xfffffffffffffffe) - 1;
            if (uVar15 != uVar18) goto LAB_00f4c2c8;
LAB_00f4c3ec:
                    /* try { // try from 00f4c3ec to 00f4c44b has its CatchHandler @ 00f4cd60 */
            FUN_00f30c0c(&local_a0,uVar18,1,uVar18,uVar18,0,0);
            if ((local_a0 & 1) == 0) goto LAB_00f4c410;
LAB_00f4c2cc:
            uStack_98 = (undefined1)(uVar15 + 1);
            uStack_97 = (undefined7)(uVar15 + 1 >> 8);
            puVar12 = local_90;
          }
          *(undefined1 *)((long)puVar12 + uVar15) = (char)uVar11;
          ((undefined1 *)((long)puVar12 + uVar15))[1] = 0;
          puVar12 = puVar8;
          if ((local_a0 & 1) != 0) {
            puVar12 = local_90;
          }
          uVar15 = (**(code **)(**(long **)(param_1 + 0x28) + 0x20))
                             (*(long **)(param_1 + 0x28),puVar12);
          if ((uVar15 & 1) != 0) {
            puVar10 = *(ulong **)(param_1 + 0x68);
            if (puVar10 == *(ulong **)(param_1 + 0x70)) {
                    /* try { // try from 00f4c64c to 00f4c657 has its CatchHandler @ 00f4cd60 */
              FUN_00f21dac(plVar24,&local_a0);
              goto joined_r0x00f4c2fc;
            }
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            if ((local_a0 & 1) == 0) goto LAB_00f4c5fc;
            uVar15 = CONCAT71(uStack_97,uStack_98);
            if (0xffffffffffffffef < uVar15) {
                    /* try { // try from 00f4ca6c to 00f4ca73 has its CatchHandler @ 00f4cbd0 */
                    /* WARNING: Subroutine does not return */
              FUN_00f1cf20(puVar10);
            }
            if (uVar15 < 0x17) goto LAB_00f4c638;
            uVar18 = uVar15 + 0x10 & 0xfffffffffffffff0;
            local_108 = local_90;
                    /* try { // try from 00f4c490 to 00f4c497 has its CatchHandler @ 00f4cc20 */
            pvVar16 = operator_new(uVar18);
LAB_00f4c670:
            puVar10[1] = uVar15;
            puVar10[2] = (ulong)pvVar16;
            *puVar10 = uVar18 | 1;
LAB_00f4c684:
            memcpy(pvVar16,local_108,uVar15);
LAB_00f4c690:
            *(undefined1 *)((long)pvVar16 + uVar15) = 0;
LAB_00f4c6a0:
            *(ulong **)(param_1 + 0x68) = puVar10 + 3;
          }
          goto joined_r0x00f4c2fc;
        }
        uVar11 = uVar11 + 1;
        if (*(ulong *)(param_1 + 0x50) <= uVar11) goto LAB_00f4c950;
      } while (uVar11 < *(ulong *)(param_1 + 0x50));
    }
    uVar17 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4c990 to 00f4c9a3 has its CatchHandler @ 00f4cc08 */
    FUN_00f1a31c(uVar17,4,"vector subscript out of range",0);
                    /* try { // try from 00f4c9a4 to 00f4c9bb has its CatchHandler @ 00f4cc04 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar17,&PTR_PTR_013deb18,FUN_00f1a418);
  }
LAB_00f4c950:
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  return plVar24;
}

