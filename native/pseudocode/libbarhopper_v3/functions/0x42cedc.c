// rea decompile_all
// name: FUN_0042cedc
// address: 0x42cedc
// body: available
// range: 0x42cedc-0x42d53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42d530 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42d538 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cedc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  size_t sVar11;
  long lVar12;
  long *plVar13;
  void *local_210;
  void *pvStack_208;
  undefined8 local_200;
  undefined8 *local_1f0;
  undefined8 *puStack_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d0;
  undefined8 *puStack_1c8;
  undefined8 *local_1c0;
  void *local_1b0;
  void *pvStack_1a8;
  void *local_1a0;
  void *local_190;
  void *pvStack_188;
  void *local_180;
  void *local_170;
  void *pvStack_168;
  undefined8 local_160;
  void *local_158;
  void *local_150;
  void *local_148;
  long local_140;
  long lStack_138;
  undefined8 local_130;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 *local_110;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  void *local_e0;
  void *pvStack_d8;
  void *local_d0;
  void *local_c0;
  void *pvStack_b8;
  void *local_b0;
  void *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  void *local_80;
  void *pvStack_78;
  undefined8 local_70;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  piVar10 = (int *)*param_3;
  local_80 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  local_70 = 0;
  if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (FUN_001bf994(&local_80), *piVar10 != 0)) {
    uVar6 = 0;
    do {
      lVar7 = uVar6 * 4;
      lVar12 = uVar6 + 1;
      uVar6 = uVar6 + 1;
      *(int *)((long)local_80 + lVar7) = piVar10[lVar12];
    } while (uVar6 < (ulong)(long)*piVar10);
  }
  piVar10 = (int *)param_3[1];
  local_a0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_90 = 0;
  if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (FUN_001bf994(&local_a0), *piVar10 != 0)) {
    uVar6 = 0;
    do {
      lVar7 = uVar6 * 4;
      lVar12 = uVar6 + 1;
      uVar6 = uVar6 + 1;
      *(int *)((long)local_a0 + lVar7) = piVar10[lVar12];
    } while (uVar6 < (ulong)(long)*piVar10);
  }
  iVar1 = *(int *)(param_3 + 3);
  lVar12 = (long)iVar1;
  local_c0 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  if (iVar1 == 0) {
    local_e0 = (void *)0x0;
    pvStack_d8 = (void *)0x0;
    local_d0 = (void *)0x0;
    local_100 = (undefined8 *)0x0;
    puStack_f8 = (undefined8 *)0x0;
    local_f0 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = (undefined8 *)0x0;
  }
  else {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_c0);
    }
    sVar11 = lVar12 * 4;
    pvVar2 = (void *)FUN_004855e0(sVar11);
    local_c0 = pvVar2;
    local_b0 = (void *)((long)pvVar2 + sVar11);
    memset(pvVar2,0,sVar11);
    pvStack_b8 = (void *)((long)pvVar2 + sVar11);
    pvVar3 = (void *)FUN_004855e0(sVar11);
    local_e0 = pvVar3;
    local_d0 = (void *)((long)pvVar3 + sVar11);
    memset(pvVar3,0,sVar11);
    lVar7 = lVar12 * 0x18;
    pvStack_d8 = (void *)((long)pvVar3 + sVar11);
    puVar4 = (undefined8 *)FUN_004855e0(lVar7);
    local_f0 = puVar4 + lVar12 * 3;
    uVar6 = (lVar7 - 0x18U) / 0x18;
    sVar11 = uVar6 * 0x18 + 0x18;
    local_100 = puVar4;
    memset(puVar4,0,sVar11);
    puStack_f8 = puVar4 + uVar6 * 3 + 3;
    puVar5 = (undefined8 *)FUN_004855e0(lVar7);
    local_110 = puVar5 + lVar12 * 3;
    local_120 = puVar5;
    memset(puVar5,0,sVar11);
    puStack_118 = puVar5 + uVar6 * 3 + 3;
    lVar12 = 0;
    while( true ) {
      *(undefined4 *)((long)pvVar2 + lVar12 * 4) = *(undefined4 *)(param_3[2] + lVar12 * 0x18);
      lVar7 = param_3[2] + lVar12 * 0x18;
      *(undefined4 *)((long)pvVar3 + lVar12 * 4) = *(undefined4 *)(lVar7 + 4);
      piVar10 = *(int **)(lVar7 + 8);
      local_140 = 0;
      lStack_138 = 0;
      local_130 = 0;
      if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (FUN_001bf994(&local_140), *piVar10 != 0))
      {
        uVar6 = 0;
        do {
          lVar8 = uVar6 * 4;
          lVar7 = uVar6 + 1;
          uVar6 = uVar6 + 1;
          *(int *)(local_140 + lVar8) = piVar10[lVar7];
        } while (uVar6 < (ulong)(long)*piVar10);
      }
      plVar13 = puVar4 + lVar12 * 3;
      pvVar2 = (void *)*plVar13;
      if (pvVar2 != (void *)0x0) {
        puVar4[lVar12 * 3 + 1] = pvVar2;
        free(pvVar2);
        *plVar13 = 0;
        plVar13[1] = 0;
        plVar13[2] = 0;
      }
      plVar13[1] = lStack_138;
      *plVar13 = local_140;
      puVar4[lVar12 * 3 + 2] = local_130;
      piVar10 = *(int **)(param_3[2] + lVar12 * 0x18 + 0x10);
      local_140 = 0;
      lStack_138 = 0;
      local_130 = 0;
      if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (FUN_001bf994(&local_140), *piVar10 != 0))
      {
        uVar6 = 0;
        do {
          lVar8 = uVar6 * 4;
          lVar7 = uVar6 + 1;
          uVar6 = uVar6 + 1;
          *(int *)(local_140 + lVar8) = piVar10[lVar7];
        } while (uVar6 < (ulong)(long)*piVar10);
      }
      plVar13 = puVar5 + lVar12 * 3;
      pvVar2 = (void *)*plVar13;
      if (pvVar2 != (void *)0x0) {
        puVar5[lVar12 * 3 + 1] = pvVar2;
        free(pvVar2);
        *plVar13 = 0;
        plVar13[1] = 0;
        plVar13[2] = 0;
      }
      plVar13[1] = lStack_138;
      *plVar13 = local_140;
      puVar5[lVar12 * 3 + 2] = local_130;
      if ((long)*(int *)(param_3 + 3) <= lVar12 + 1) break;
      pvVar2 = local_c0;
      lVar12 = lVar12 + 1;
    }
  }
  local_158 = (void *)0x0;
  local_150 = (void *)0x0;
  local_148 = (void *)0x0;
  pvVar2 = (void *)*param_2;
  sVar11 = param_2[1] - (long)pvVar2;
  if (sVar11 != 0) {
    if ((long)sVar11 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_158);
    }
    pvVar3 = (void *)FUN_004855e0(sVar11);
    local_148 = (void *)((long)pvVar3 + ((long)sVar11 >> 2) * 4);
    local_158 = pvVar3;
    local_150 = pvVar3;
    memcpy(pvVar3,pvVar2,sVar11);
    local_150 = (void *)((long)pvVar3 + sVar11);
  }
  local_200 = local_90;
  pvStack_208 = pvStack_98;
  local_1a0 = local_d0;
  local_1c0 = local_f0;
  local_1e0 = local_110;
  pvStack_168 = pvStack_78;
  local_170 = local_80;
  local_160 = local_70;
  pvStack_1a8 = pvStack_d8;
  local_1b0 = local_e0;
  local_180 = local_b0;
  puStack_1c8 = puStack_f8;
  local_1d0 = local_100;
  puStack_1e8 = puStack_118;
  local_1f0 = local_120;
  pvStack_188 = pvStack_b8;
  local_190 = local_c0;
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_100 = (undefined8 *)0x0;
  puStack_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_120 = (undefined8 *)0x0;
  puStack_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  pvStack_78 = (void *)0x0;
  local_70 = 0;
  local_80 = (void *)0x0;
  local_c0 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_90 = 0;
  local_210 = local_a0;
  local_a0 = (void *)0x0;
  FUN_0042ca88(param_1,&local_158,&local_170,&local_190,&local_1b0,&local_1d0,&local_1f0,&local_210)
  ;
  if (local_210 != (void *)0x0) {
    pvStack_208 = local_210;
    free(local_210);
  }
  puVar4 = local_1f0;
  if (local_1f0 != (undefined8 *)0x0) {
    if (puStack_1e8 != local_1f0) {
      puVar5 = puStack_1e8;
      do {
        puVar9 = puVar5 + -3;
        pvVar2 = (void *)*puVar9;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar9;
      } while (puVar4 != puVar9);
    }
    puStack_1e8 = puVar4;
    free(local_1f0);
  }
  puVar4 = local_1d0;
  if (local_1d0 != (undefined8 *)0x0) {
    if (puStack_1c8 != local_1d0) {
      puVar5 = puStack_1c8;
      do {
        puVar9 = puVar5 + -3;
        pvVar2 = (void *)*puVar9;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar9;
      } while (puVar4 != puVar9);
    }
    puStack_1c8 = puVar4;
    free(local_1d0);
  }
  if (local_1b0 != (void *)0x0) {
    pvStack_1a8 = local_1b0;
    free(local_1b0);
  }
  if (local_190 != (void *)0x0) {
    pvStack_188 = local_190;
    free(local_190);
  }
  if (local_170 != (void *)0x0) {
    pvStack_168 = local_170;
    free(local_170);
  }
  if (local_158 != (void *)0x0) {
    local_150 = local_158;
    free(local_158);
  }
  puVar4 = local_120;
  if (local_120 != (undefined8 *)0x0) {
    if (puStack_118 != local_120) {
      puVar5 = puStack_118;
      do {
        puVar9 = puVar5 + -3;
        pvVar2 = (void *)*puVar9;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar9;
      } while (puVar4 != puVar9);
    }
    puStack_118 = puVar4;
    free(puVar4);
  }
  puVar4 = local_100;
  if (local_100 != (undefined8 *)0x0) {
    if (puStack_f8 != local_100) {
      puVar5 = puStack_f8;
      do {
        puVar9 = puVar5 + -3;
        pvVar2 = (void *)*puVar9;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar9;
      } while (puVar4 != puVar9);
    }
    puStack_f8 = puVar4;
    free(puVar4);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    free(local_c0);
  }
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    free(local_a0);
  }
  if (local_80 != (void *)0x0) {
    pvStack_78 = local_80;
    free(local_80);
  }
  return;
}

