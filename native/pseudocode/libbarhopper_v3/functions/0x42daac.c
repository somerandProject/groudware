// rea decompile_all
// name: FUN_0042daac
// address: 0x42daac
// body: available
// range: 0x42daac-0x42de9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42de90 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42de98 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042daac(long *param_1,long param_2,long *param_3,int param_4,int param_5,int *param_6,
                 undefined4 *param_7)

{
  bool bVar1;
  void *pvVar2;
  uint uVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  undefined4 uVar19;
  void *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  
  lVar8 = *param_3;
  uVar14 = (ulong)param_4;
  if (uVar14 != param_3[1] - lVar8 >> 2) {
    lVar7 = param_1[0x13];
    plVar16 = (long *)(lVar7 + uVar14 * 0x30);
    piVar9 = (int *)*plVar16;
    if (*(int *)(param_1[10] + uVar14 * 4) == 0) {
      iVar10 = *piVar9;
      if (iVar10 < 1) {
        return;
      }
      iVar15 = 0;
      while( true ) {
        *(int *)(lVar8 + uVar14 * 4) = iVar15;
        local_90 = (void *)0x0;
        local_88 = (void *)0x0;
        local_80 = (void *)0x0;
        pvVar2 = (void *)*param_3;
        sVar4 = param_3[1] - (long)pvVar2;
        if (sVar4 != 0) {
          if ((long)sVar4 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_90);
          }
          pvVar5 = (void *)FUN_004855e0(sVar4);
          local_80 = (void *)((long)pvVar5 + ((long)sVar4 >> 2) * 4);
          local_90 = pvVar5;
          local_88 = pvVar5;
          memcpy(pvVar5,pvVar2,sVar4);
          local_88 = (void *)((long)pvVar5 + sVar4);
        }
        FUN_0042daac(param_1,param_2,&local_90,param_4 + 1,iVar10 * param_5 + iVar15,param_6,param_7
                    );
        if (local_90 != (void *)0x0) {
          local_88 = local_90;
          free(local_90);
        }
        if (iVar10 + -1 == iVar15) break;
        lVar8 = *param_3;
        iVar15 = iVar15 + 1;
      }
      return;
    }
    uVar11 = (long)param_5 + 1;
    if ((ulong)(*(long *)(lVar7 + uVar14 * 0x30 + 8) - (long)piVar9 >> 2) <= uVar11) {
      return;
    }
    uVar17 = (ulong)piVar9[param_5];
    if (piVar9[uVar11] <= piVar9[param_5]) {
      return;
    }
    plVar18 = (long *)(lVar7 + ((long)(param_4 * 2) | 1U) * 0x18);
    do {
      lVar8 = *plVar18;
      if ((uVar17 < (ulong)(plVar18[1] - lVar8 >> 2)) &&
         (uVar14 < (ulong)(param_3[1] - *param_3 >> 2))) {
        *(undefined4 *)(*param_3 + uVar14 * 4) = *(undefined4 *)(lVar8 + uVar17 * 4);
        local_a8 = (void *)0x0;
        local_a0 = (void *)0x0;
        local_98 = (void *)0x0;
        pvVar2 = (void *)*param_3;
        sVar4 = param_3[1] - (long)pvVar2;
        if (sVar4 != 0) {
          if ((long)sVar4 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_a8);
          }
          pvVar5 = (void *)FUN_004855e0(sVar4);
          local_98 = (void *)((long)pvVar5 + ((long)sVar4 >> 2) * 4);
          local_a8 = pvVar5;
          local_a0 = pvVar5;
          memcpy(pvVar5,pvVar2,sVar4);
          local_a0 = (void *)((long)pvVar5 + sVar4);
        }
        FUN_0042daac(param_1,param_2,&local_a8,param_4 + 1,uVar17 & 0xffffffff,param_6,param_7);
        if (local_a8 != (void *)0x0) {
          local_a0 = local_a8;
          free(local_a8);
        }
      }
      uVar17 = uVar17 + 1;
    } while ((long)uVar17 < (long)*(int *)(*plVar16 + uVar11 * 4));
    return;
  }
  lVar8 = *param_1;
  lVar7 = param_1[1];
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  lVar6 = (lVar7 - lVar8) * 0x40000000;
  if (lVar6 == 0) {
    lVar6 = *param_3;
    lVar12 = param_3[1] - lVar6;
joined_r0x0042dccc:
    uVar14 = 0;
    if (lVar12 >> 2 == 0) goto LAB_0042dde4;
  }
  else {
    FUN_001bf994(&local_78,lVar6 >> 0x20);
    if (local_70 == local_78) {
      lVar6 = *param_3;
      lVar12 = param_3[1] - lVar6;
      goto joined_r0x0042dccc;
    }
    uVar14 = 0;
    do {
      lVar6 = uVar14 * 4;
      uVar14 = uVar14 + 1;
      *(undefined4 *)((long)local_78 + (long)*(int *)(param_1[7] + lVar6) * 4) =
           *(undefined4 *)(*param_3 + lVar6);
    } while (uVar14 < (ulong)((long)local_70 - (long)local_78 >> 2));
    uVar14 = uVar14 & 0xffffffff;
    lVar6 = *param_3;
    if ((ulong)(param_3[1] - lVar6 >> 2) <= uVar14) goto LAB_0042dde4;
  }
  do {
    lVar12 = uVar14 * 4;
    uVar14 = uVar14 + 1;
    uVar3 = *(int *)(param_1[7] + lVar12) - (int)((ulong)(lVar7 - lVar8) >> 2);
    uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    lVar13 = (long)*(int *)(param_1[0x10] + uVar11) * 4;
    *(int *)((long)local_78 + lVar13) =
         *(int *)(lVar6 + lVar12) +
         *(int *)(param_1[0xd] + uVar11) * *(int *)((long)local_78 + lVar13);
    lVar6 = *param_3;
  } while (uVar14 < (ulong)(param_3[1] - lVar6 >> 2));
LAB_0042dde4:
  uVar19 = *(undefined4 *)(param_2 + (long)*param_6 * 4);
  uVar3 = (int)((ulong)(param_1[1] - *param_1) >> 2) - 1;
  if ((int)uVar3 < 0) {
    *param_7 = uVar19;
    *param_6 = *param_6 + 1;
    if (local_78 == (void *)0x0) {
      return;
    }
  }
  else {
    lVar8 = 0;
    iVar10 = 1;
    uVar14 = (ulong)uVar3;
    do {
      lVar8 = lVar8 + (long)*(int *)((long)local_78 + uVar14 * 4) * (long)iVar10;
      iVar10 = *(int *)(*param_1 + uVar14 * 4) * iVar10;
      bVar1 = 0 < (long)uVar14;
      uVar14 = uVar14 - 1;
    } while (bVar1);
    param_7[lVar8] = uVar19;
    *param_6 = *param_6 + 1;
  }
  local_70 = local_78;
  free(local_78);
  return;
}

