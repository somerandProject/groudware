// rea decompile_all
// name: FUN_003a6028
// address: 0x3a6028
// body: available
// range: 0x3a6028-0x3a625f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a625c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6028(uint *param_1,long param_2,long param_3)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *__s;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  int *local_78;
  int *local_70;
  int *local_68;
  
  uVar4 = *param_1;
  uVar15 = (ulong)uVar4;
  uVar14 = (ulong)(int)uVar4;
  if ((int)uVar4 < 6) {
    if ((int)uVar4 < 1) {
      uVar15 = 1;
      iVar16 = 1;
      goto joined_r0x003a6114;
    }
    puVar7 = param_1 + 2;
  }
  else {
    puVar7 = *(uint **)(param_1 + 2);
  }
  if (uVar4 < 8) {
    uVar9 = 0;
    iVar16 = 1;
LAB_003a60d4:
    lVar12 = uVar15 - uVar9;
    puVar7 = puVar7 + uVar9;
    do {
      lVar12 = lVar12 + -1;
      iVar16 = *puVar7 * iVar16;
      puVar7 = puVar7 + 1;
    } while (lVar12 != 0);
  }
  else {
    uVar9 = uVar15 & 0xfffffff8;
    puVar11 = puVar7 + 4;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    uVar8 = uVar9;
    do {
      puVar1 = puVar11 + -4;
      puVar5 = puVar11 + -2;
      puVar6 = puVar11 + 2;
      uVar24 = *(undefined8 *)puVar11;
      uVar8 = uVar8 - 8;
      puVar11 = puVar11 + 8;
      iVar16 = (int)*(undefined8 *)puVar1 * iVar16;
      iVar17 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar17;
      iVar18 = (int)*(undefined8 *)puVar5 * iVar18;
      iVar19 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar19;
      iVar20 = (int)uVar24 * iVar20;
      iVar21 = (int)((ulong)uVar24 >> 0x20) * iVar21;
      iVar22 = (int)*(undefined8 *)puVar6 * iVar22;
      iVar23 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar23;
    } while (uVar8 != 0);
    iVar16 = iVar20 * iVar16 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19;
    if (uVar9 != uVar15) goto LAB_003a60d4;
  }
  if (iVar16 == 0) {
    return;
  }
  uVar15 = (ulong)iVar16;
joined_r0x003a6114:
  if (uVar4 != 0) {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __s = (int *)FUN_004855e0(uVar14 * 4);
    local_78 = __s;
    local_68 = __s + uVar14;
    memset(__s,0,uVar14 * 4);
    puVar7 = *(uint **)(param_1 + 2);
    if ((int)uVar4 < 6) {
      puVar7 = param_1 + 2;
    }
    iVar17 = 0;
    if (*puVar7 != 0) {
      iVar17 = iVar16 / (int)*puVar7;
    }
    *__s = iVar17;
    if (1 < uVar4) {
      lVar12 = 0;
      lVar10 = uVar14 - 1;
      do {
        piVar2 = (int *)((long)local_78 + lVar12);
        piVar3 = (int *)(*(long *)(param_1 + 2) + lVar12 + 4);
        if ((int)*param_1 < 6) {
          piVar3 = (int *)((long)param_1 + lVar12 + 0xc);
        }
        lVar10 = lVar10 + -1;
        lVar12 = lVar12 + 4;
        iVar16 = 0;
        if (*piVar3 != 0) {
          iVar16 = *piVar2 / *piVar3;
        }
        piVar2[1] = iVar16;
      } while (lVar10 != 0);
    }
    if ((uVar15 != 0) && (uVar4 != 0)) {
      uVar8 = 0;
      iVar16 = 0;
      do {
        if (*(float *)(param_2 + uVar8 * 4) != 0.0) {
          uVar9 = 0;
          uVar13 = uVar8 & 0xffffffff;
          do {
            iVar17 = 0;
            iVar18 = (int)uVar13;
            if (local_78[uVar9] != 0) {
              iVar17 = iVar18 / local_78[uVar9];
            }
            *(long *)(param_3 + uVar14 * (long)iVar16 * 8 + uVar9 * 8) = (long)iVar17;
            iVar17 = local_78[uVar9];
            uVar9 = uVar9 + 1;
            iVar19 = 0;
            if (iVar17 != 0) {
              iVar19 = iVar18 / iVar17;
            }
            uVar13 = (ulong)(uint)(iVar18 - iVar19 * iVar17);
          } while (uVar9 < uVar14);
          iVar16 = iVar16 + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar15);
    }
    if (local_78 != (int *)0x0) {
      local_70 = __s + uVar14;
      free(local_78);
    }
  }
  return;
}

