// rea decompile_all
// name: FUN_002eb328
// address: 0x2eb328
// body: available
// range: 0x2eb328-0x2eb60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2eb604 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2eb608 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002eb328(undefined8 *param_1,int param_2,int param_3,int *param_4,long *param_5)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  size_t __n;
  ulong uVar12;
  void *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_68 [8];
  
  iVar5 = *(int *)((long)param_1 + 0x24);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  if (iVar5 != 0) {
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_80);
    }
    __n = (long)iVar5 * 4;
    local_80 = (void *)FUN_004855e0(__n);
    pvVar6 = (void *)((long)local_80 + __n);
    local_70 = pvVar6;
    memset(local_80,0,__n);
    local_78 = pvVar6;
  }
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  iVar4 = *(int *)(param_1 + 6);
  if (iVar4 != 0) {
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_98 = (void *)FUN_004855e0((long)iVar4 * 4);
    local_88 = (void *)((long)local_98 + (long)iVar4 * 4);
  }
  local_90 = local_98;
  if (param_3 < param_2) {
LAB_002eb3e0:
    iVar5 = 0;
joined_r0x002eb5f8:
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    return iVar5;
  }
  lVar10 = (long)param_2;
  do {
    if (0 < iVar5) {
      lVar7 = 0;
      puVar8 = (undefined4 *)(param_1[3] + lVar10 * 4 + (long)*(int *)(param_1 + 5) * 4);
      do {
        *(undefined4 *)((long)local_80 + lVar7 * 4) = *puVar8;
        lVar7 = lVar7 + 1;
        puVar8 = puVar8 + *(int *)((long)param_1 + 0x2c);
      } while (lVar7 < *(int *)((long)param_1 + 0x24));
    }
    local_90 = local_98;
    iVar5 = FUN_002ead54(*param_1,param_1[1],param_1[2],&local_80,*(undefined4 *)(param_1 + 6),
                         &local_98);
    if (iVar5 != 0) goto joined_r0x002eb5f8;
    if (local_98 != local_90) {
      uVar9 = 0;
      do {
        *(undefined4 *)(*param_5 + (long)((int)uVar9 + *param_4) * 8 + 4) =
             *(undefined4 *)((long)local_80 + (long)*(int *)((long)local_98 + uVar9 * 4) * 4);
        uVar2 = (int)uVar9 + *param_4;
        *(int *)(*param_5 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)) =
             (int)lVar10 + *(int *)((long)param_1 + 0x2c) * *(int *)((long)local_98 + uVar9 * 4) +
             *(int *)(param_1 + 5);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (ulong)((long)local_90 - (long)local_98 >> 2));
      uVar11 = (ulong)*param_4;
      lVar7 = *param_5;
      iVar5 = *param_4 + (int)((ulong)((long)local_90 - (long)local_98) >> 2);
      uVar12 = (long)iVar5 - uVar11;
      uVar9 = uVar12;
      if ((long)uVar11 <= (long)uVar12) {
        uVar9 = uVar11;
      }
      lVar3 = lVar7 + uVar11 * 8;
      lVar1 = lVar7 + (long)iVar5 * 8;
      if (0 < (long)uVar9) {
        do {
          pvVar6 = (void *)FUN_0048564c(uVar9 << 3,&DAT_0014a395);
          if (pvVar6 != (void *)0x0) {
            FUN_002ed72c(lVar7,lVar3,lVar1,auStack_68,uVar11,uVar12,pvVar6,uVar9);
            free(pvVar6);
            goto LAB_002eb5b0;
          }
          uVar9 = uVar9 >> 1;
        } while (uVar9 != 0);
      }
      FUN_002ed72c(lVar7,lVar3,lVar1,auStack_68,uVar11,uVar12,0,0);
LAB_002eb5b0:
      iVar5 = *param_4 + (int)((ulong)((long)local_90 - (long)local_98) >> 2);
      iVar4 = *(int *)((long)param_1 + 0x34);
      if (iVar5 <= *(int *)((long)param_1 + 0x34)) {
        iVar4 = iVar5;
      }
      *param_4 = iVar4;
    }
    lVar10 = lVar10 + 1;
    if (param_3 + 1 == (int)lVar10) goto LAB_002eb3e0;
    iVar5 = *(int *)((long)param_1 + 0x24);
  } while( true );
}

