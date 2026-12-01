// rea decompile_all
// name: FUN_002e957c
// address: 0x2e957c
// body: available
// range: 0x2e957c-0x2e9793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e9790 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e957c(long *param_1,uint *param_2,byte *param_3,undefined8 param_4,float *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  void *__s;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  size_t __n;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  void *local_78;
  void *local_70;
  void *local_68;
  
  uVar4 = *param_2;
  uVar11 = (ulong)(int)uVar4;
  if ((int)uVar4 < 1) {
    lVar12 = *param_1;
    lVar10 = param_1[1];
    iVar13 = (int)param_1[2];
LAB_002e95d4:
    param_2 = param_2 + 2;
    local_78 = (void *)0x0;
    local_70 = (void *)0x0;
    local_68 = (void *)0x0;
    if (uVar4 != 0) {
      if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00488a90(&local_78);
      }
      goto LAB_002e95e8;
    }
    uVar11 = 0;
    __s = (void *)0x0;
    bVar5 = true;
    lVar6 = (long)iVar13;
  }
  else {
    lVar12 = *param_1;
    lVar10 = param_1[1];
    iVar13 = (int)param_1[2];
    if ((int)uVar4 < 6) goto LAB_002e95d4;
    param_2 = *(uint **)(param_2 + 2);
    uVar11 = (ulong)uVar4;
LAB_002e95e8:
    __n = uVar11 * 4;
    __s = (void *)FUN_004855e0(__n);
    local_68 = (void *)((long)__s + __n);
    local_78 = __s;
    memset(__s,0,__n);
    bVar5 = false;
    lVar6 = (long)iVar13;
    if (0 < (int)uVar4) {
      do {
        lVar9 = 0;
        lVar7 = 0;
        do {
          piVar1 = (int *)((long)param_2 + lVar9);
          piVar2 = (int *)((long)__s + lVar9);
          lVar9 = lVar9 + 4;
          lVar7 = (long)*piVar2 + lVar7 * *piVar1;
        } while ((ulong)uVar4 * 4 != lVar9);
        lVar9 = (long)*(int *)((long)__s + lVar6 * 4) * 4;
        param_5[lVar7] =
             *(float *)(lVar12 + lVar9) *
             (float)(int)((uint)param_3[lVar7] - *(int *)(lVar10 + lVar9));
        uVar8 = uVar11;
        do {
          if ((long)uVar8 < 1) goto LAB_002e9758;
          iVar3 = *(int *)((long)__s + uVar8 * 4 + -4);
          bVar5 = param_2[uVar8 - 1] == iVar3 + 1U;
          iVar13 = 0;
          if (!bVar5) {
            iVar13 = iVar3 + 1;
          }
          *(int *)((long)__s + uVar8 * 4 + -4) = iVar13;
          uVar8 = uVar8 - 1;
        } while (bVar5);
        __s = local_78;
      } while( true );
    }
  }
  if (!bVar5) {
    do {
      lVar9 = (long)*(int *)((long)__s + lVar6 * 4) * 4;
      *param_5 = *(float *)(lVar12 + lVar9) *
                 (float)(int)((uint)*param_3 - *(int *)(lVar10 + lVar9));
      uVar8 = uVar11;
      do {
        if ((long)uVar8 < 1) goto LAB_002e9758;
        iVar3 = *(int *)((long)__s + uVar8 * 4 + -4);
        bVar5 = param_2[uVar8 - 1] == iVar3 + 1U;
        iVar13 = 0;
        if (!bVar5) {
          iVar13 = iVar3 + 1;
        }
        *(int *)((long)__s + uVar8 * 4 + -4) = iVar13;
        uVar8 = uVar8 - 1;
      } while (bVar5);
      __s = local_78;
    } while( true );
  }
  lVar6 = (long)*(int *)((long)__s + lVar6 * 4) * 4;
  *param_5 = *(float *)(lVar12 + lVar6) * (float)(int)((uint)*param_3 - *(int *)(lVar10 + lVar6));
LAB_002e9760:
  local_70 = __s;
  free(__s);
  return;
LAB_002e9758:
  __s = local_78;
  if (local_78 == (void *)0x0) {
    return;
  }
  goto LAB_002e9760;
}

