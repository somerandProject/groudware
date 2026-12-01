// rea decompile_all
// name: FUN_0033ff30
// address: 0x33ff30
// body: available
// range: 0x33ff30-0x340177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x340174 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ff30(long *param_1,uint *param_2,float *param_3,undefined8 param_4,undefined1 *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  void *__s;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  size_t __n;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  void *local_78;
  void *local_70;
  void *local_68;
  
  uVar6 = *param_2;
  uVar12 = (ulong)(int)uVar6;
  if ((int)uVar6 < 1) {
    lVar13 = *param_1;
    lVar11 = param_1[1];
    iVar14 = (int)param_1[2];
LAB_0033ff88:
    param_2 = param_2 + 2;
    local_78 = (void *)0x0;
    local_70 = (void *)0x0;
    local_68 = (void *)0x0;
    if (uVar6 != 0) {
      if ((int)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00488a90(&local_78);
      }
      goto LAB_0033ff9c;
    }
    uVar12 = 0;
    __s = (void *)0x0;
    bVar4 = true;
    lVar5 = (long)iVar14;
  }
  else {
    lVar13 = *param_1;
    lVar11 = param_1[1];
    iVar14 = (int)param_1[2];
    if ((int)uVar6 < 6) goto LAB_0033ff88;
    param_2 = *(uint **)(param_2 + 2);
    uVar12 = (ulong)uVar6;
LAB_0033ff9c:
    __n = uVar12 * 4;
    __s = (void *)FUN_004855e0(__n);
    local_68 = (void *)((long)__s + __n);
    local_78 = __s;
    memset(__s,0,__n);
    bVar4 = false;
    lVar5 = (long)iVar14;
    if (0 < (int)uVar6) {
      do {
        lVar10 = 0;
        lVar8 = 0;
        do {
          piVar1 = (int *)((long)param_2 + lVar10);
          piVar2 = (int *)((long)__s + lVar10);
          lVar10 = lVar10 + 4;
          lVar8 = (long)*piVar2 + lVar8 * *piVar1;
        } while ((ulong)uVar6 * 4 != lVar10);
        lVar10 = (long)*(int *)((long)__s + lVar5 * 4) * 4;
        uVar7 = *(int *)(lVar11 + lVar10) + (int)(param_3[lVar8] / *(float *)(lVar13 + lVar10));
        uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
        if (0xfe < (int)uVar7) {
          uVar7 = 0xff;
        }
        param_5[lVar8] = (char)uVar7;
        uVar9 = uVar12;
        do {
          if ((long)uVar9 < 1) goto LAB_0034013c;
          iVar3 = *(int *)((long)__s + uVar9 * 4 + -4);
          bVar4 = param_2[uVar9 - 1] == iVar3 + 1U;
          iVar14 = 0;
          if (!bVar4) {
            iVar14 = iVar3 + 1;
          }
          *(int *)((long)__s + uVar9 * 4 + -4) = iVar14;
          uVar9 = uVar9 - 1;
        } while (bVar4);
        __s = local_78;
      } while( true );
    }
  }
  if (!bVar4) {
    do {
      lVar10 = (long)*(int *)((long)__s + lVar5 * 4) * 4;
      uVar6 = *(int *)(lVar11 + lVar10) + (int)(*param_3 / *(float *)(lVar13 + lVar10));
      uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
      *param_5 = (char)uVar6;
      uVar9 = uVar12;
      do {
        if ((long)uVar9 < 1) goto LAB_0034013c;
        iVar3 = *(int *)((long)__s + uVar9 * 4 + -4);
        bVar4 = param_2[uVar9 - 1] == iVar3 + 1U;
        iVar14 = 0;
        if (!bVar4) {
          iVar14 = iVar3 + 1;
        }
        *(int *)((long)__s + uVar9 * 4 + -4) = iVar14;
        uVar9 = uVar9 - 1;
      } while (bVar4);
      __s = local_78;
    } while( true );
  }
  lVar5 = (long)*(int *)((long)__s + lVar5 * 4) * 4;
  uVar6 = *(int *)(lVar11 + lVar5) + (int)(*param_3 / *(float *)(lVar13 + lVar5));
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  if (0xfe < (int)uVar6) {
    uVar6 = 0xff;
  }
  *param_5 = (char)uVar6;
LAB_00340144:
  local_70 = __s;
  free(__s);
  return;
LAB_0034013c:
  __s = local_78;
  if (local_78 == (void *)0x0) {
    return;
  }
  goto LAB_00340144;
}

