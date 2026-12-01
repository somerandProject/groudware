// rea decompile_all
// name: FUN_0043116c
// address: 0x43116c
// body: available
// range: 0x43116c-0x4314bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4314bc to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043116c(long param_1)

{
  undefined1 (*pauVar1) [16];
  void *pvVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  int *piVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  size_t __n;
  ulong uVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  void *local_48;
  void *local_40;
  void *local_38;
  
  lVar5 = *(long *)(param_1 + 0x180);
  lVar6 = *(long *)(param_1 + 0x188);
  if (lVar5 == lVar6) {
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x168);
  lVar14 = *(long *)(param_1 + 0x170);
  if (lVar14 != lVar10) {
    uVar17 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0xe8) + (long)*(int *)(lVar10 + uVar17 * 4) * 0x90 + 0x40)
          != 0) {
        FUN_0042f47c(param_1);
        lVar10 = *(long *)(param_1 + 0x168);
        lVar14 = *(long *)(param_1 + 0x170);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < (ulong)(lVar14 - lVar10 >> 2));
    lVar5 = *(long *)(param_1 + 0x180);
    lVar6 = *(long *)(param_1 + 0x188);
  }
  FUN_001b1558(param_1 + 0x168,lVar5,lVar6);
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x180);
  lVar5 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 4;
    if ((ulong)(lVar5 * 0x6db6db6db6db6db7) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_48);
    }
    __n = lVar5 * -0x4924924924924924;
    local_48 = (void *)FUN_004855e0(__n);
    pvVar2 = (void *)((long)local_48 + __n);
    local_38 = pvVar2;
    memset(local_48,0xff,__n);
    local_40 = pvVar2;
  }
  lVar5 = *(long *)(param_1 + 0x168);
  lVar6 = *(long *)(param_1 + 0x170);
  if (lVar6 != lVar5) {
    uVar17 = 0;
    do {
      lVar10 = (long)*(int *)(lVar5 + uVar17 * 4);
      lVar14 = *(long *)(param_1 + 0xe8);
      if ((((*(int *)(lVar14 + lVar10 * 0x90 + 0x78) == 6) &&
           (piVar16 = *(int **)(lVar14 + lVar10 * 0x90), *piVar16 == 1)) &&
          (piVar11 = *(int **)(lVar14 + lVar10 * 0x90 + 8), *piVar11 == 1)) &&
         (lVar10 = (long)piVar16[1], *(int *)(*(long *)(param_1 + 8) + lVar10 * 0x70) == 10)) {
        *(int *)((long)local_48 + lVar10 * 4) = piVar11[1];
        lVar5 = *(long *)(param_1 + 0x168);
        lVar6 = *(long *)(param_1 + 0x170);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < (ulong)(lVar6 - lVar5 >> 2));
    if (lVar6 - lVar5 != 0) {
      uVar17 = 0;
      do {
        lVar10 = (long)*(int *)(lVar5 + uVar17 * 4);
        if (*(int *)(*(long *)(param_1 + 0xe8) + lVar10 * 0x90 + 0x78) != 6) {
          puVar13 = (undefined8 *)(*(long *)(param_1 + 0xe8) + lVar10 * 0x90);
          piVar16 = (int *)*puVar13;
          if (0 < *piVar16) {
            lVar5 = 0;
            do {
              iVar18 = piVar16[lVar5 + 1];
              if ((iVar18 != -1) && (*(int *)(*(long *)(param_1 + 8) + (long)iVar18 * 0x70) == 10))
              {
                piVar16[lVar5 + 1] = *(int *)((long)local_48 + (long)iVar18 * 4);
                piVar16 = (int *)*puVar13;
              }
              lVar5 = lVar5 + 1;
            } while (lVar5 < *piVar16);
            lVar5 = *(long *)(param_1 + 0x168);
            lVar6 = *(long *)(param_1 + 0x170);
          }
        }
        uVar12 = lVar6 - lVar5;
        uVar17 = uVar17 + 1;
        uVar15 = (long)uVar12 >> 2;
      } while (uVar17 < uVar15);
      if (uVar12 != 0) {
        if (uVar15 < 8) {
          uVar7 = 0;
          iVar18 = 0;
LAB_004313f8:
          uVar17 = uVar12;
          if ((long)uVar12 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar15 = lVar5 - lVar6;
          if (lVar5 - lVar6 <= (long)uVar12) {
            uVar15 = uVar12;
          }
          lVar6 = uVar17 * (uVar15 >> 2) - uVar7;
          piVar16 = (int *)(lVar5 + uVar7 * 4);
          iVar8 = iVar18;
          do {
            iVar18 = *piVar16;
            if (*piVar16 <= iVar8) {
              iVar18 = iVar8;
            }
            lVar6 = lVar6 + -1;
            piVar16 = piVar16 + 1;
            iVar8 = iVar18;
          } while (lVar6 != 0);
        }
        else {
          uVar7 = uVar15 & 0xfffffffffffffff8;
          pauVar9 = (undefined1 (*) [16])(lVar5 + 0x10);
          auVar19 = ZEXT816(0);
          auVar20 = ZEXT816(0);
          uVar17 = uVar7;
          do {
            pauVar1 = pauVar9 + -1;
            auVar3 = *pauVar9;
            uVar17 = uVar17 - 8;
            pauVar9 = pauVar9 + 2;
            auVar19 = NEON_smax(auVar19,*pauVar1,4);
            auVar20 = NEON_smax(auVar20,auVar3,4);
          } while (uVar17 != 0);
          auVar19 = NEON_smax(auVar19,auVar20,4);
          iVar18 = NEON_smaxv(auVar19,4);
          if (uVar15 != uVar7) goto LAB_004313f8;
        }
        uVar17 = (ulong)(iVar18 + 1);
        goto LAB_00431440;
      }
    }
  }
  uVar17 = 1;
LAB_00431440:
  lVar6 = *(long *)(param_1 + 0xe8);
  lVar5 = *(long *)(param_1 + 0xf0) - lVar6 >> 4;
  bVar4 = uVar17 < (ulong)(lVar5 * -0x71c71c71c71c71c7);
  lVar5 = uVar17 + lVar5 * 0x71c71c71c71c71c7;
  if (bVar4 || lVar5 == 0) {
    if (bVar4) {
      *(ulong *)(param_1 + 0xf0) = lVar6 + uVar17 * 0x90;
    }
  }
  else {
    FUN_0043362c((long *)(param_1 + 0xe8),lVar5);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x1b0) = 1;
  if (local_48 != (void *)0x0) {
    free(local_48);
  }
  return 0;
}

