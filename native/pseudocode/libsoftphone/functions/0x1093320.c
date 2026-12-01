// rea decompile_all
// name: FUN_01093320
// address: 0x1093320
// body: available
// range: 0x1093320-0x10934fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10934f8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01093320(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  uint uVar12;
  long *plVar13;
  char *local_40;
  int local_38;
  undefined4 uStack_34;
  
  uVar12 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  iVar3 = 0x7ffffff - uVar12;
  if (iVar3 < iVar5) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar12;
  if ((int)uVar12 < 0) {
    uVar7 = uVar12 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar3 <= (int)uVar7 >> 1) {
    iVar2 = iVar3;
  }
  if (iVar5 <= iVar2) {
    iVar5 = iVar2;
  }
  uVar7 = iVar5 + uVar12;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 << 4);
  local_40 = (char *)*param_1;
  if (uVar12 == 0) {
    local_38 = 0;
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    puVar10 = (undefined8 *)((long)pvVar4 + 8);
    do {
      uVar6 = uVar6 + 1;
      puVar10[-1] = *(undefined8 *)local_40;
      *puVar10 = *(undefined8 *)(local_40 + 8);
      local_40[0] = '\0';
      local_40[1] = '\0';
      local_40[2] = '\0';
      local_40[3] = '\0';
      local_40[4] = '\0';
      local_40[5] = '\0';
      local_40[6] = '\0';
      local_40[7] = '\0';
      local_40[8] = '\0';
      local_40[9] = '\0';
      local_40[10] = '\0';
      local_40[0xb] = '\0';
      local_40[0xc] = '\0';
      local_40[0xd] = '\0';
      local_40[0xe] = '\0';
      local_40[0xf] = '\0';
      local_40 = local_40 + 0x10;
      puVar10 = puVar10 + 2;
    } while (uVar12 != uVar6);
    local_40 = (char *)*param_1;
    local_38 = *(int *)(param_1 + 1);
  }
  *param_1 = pvVar4;
  uStack_34 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  pcVar11 = (char *)*param_2;
  uVar7 = *(uint *)(param_2 + 1);
  uVar8 = (ulong)uVar7;
  uVar12 = (uint)((ulong)((long)pcVar11 - (long)local_40) >> 4);
  if ((local_40 + (long)local_38 * 0x10 <= pcVar11 || pcVar11 < local_40) || local_40 == (char *)0x0
     ) {
    uVar12 = 0xffffffff;
  }
  if ((int)uVar12 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar7 != 0) {
      plVar13 = (long *)(pcVar11 + 8);
      while( true ) {
        uVar8 = uVar8 - 1;
        iVar5 = (int)uVar6;
        plVar1 = (long *)((long)pvVar4 + (long)iVar5 * 0x10);
        *plVar1 = plVar13[-1];
        lVar9 = *plVar13;
        plVar1[1] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          iVar5 = *(int *)(param_1 + 1);
        }
        uVar6 = (ulong)(iVar5 + 1U);
        *(uint *)(param_1 + 1) = iVar5 + 1U;
        if (uVar8 == 0) break;
        pvVar4 = (void *)*param_1;
        plVar13 = plVar13 + 2;
      }
    }
  }
  else if (uVar7 != 0) {
    plVar13 = (long *)((long)pvVar4 + (ulong)uVar12 * 0x10 + 8);
    while( true ) {
      uVar8 = uVar8 - 1;
      iVar5 = (int)uVar6;
      plVar1 = (long *)((long)pvVar4 + (long)iVar5 * 0x10);
      *plVar1 = plVar13[-1];
      lVar9 = *plVar13;
      plVar1[1] = lVar9;
      if (lVar9 != 0) {
        FUN_013a0a00(1,lVar9 + 8);
        iVar5 = *(int *)(param_1 + 1);
      }
      uVar6 = (ulong)(iVar5 + 1U);
      *(uint *)(param_1 + 1) = iVar5 + 1U;
      if (uVar8 == 0) break;
      pvVar4 = (void *)*param_1;
      plVar13 = plVar13 + 2;
    }
  }
  FUN_01093110(&local_40);
  return;
}

