// rea decompile_all
// name: FUN_011c6ce4
// address: 0x11c6ce4
// body: available
// range: 0x11c6ce4-0x11c6f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c6f64 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c6ce4(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  long *plVar13;
  undefined8 uVar14;
  char *local_60;
  int local_58;
  undefined4 uStack_54;
  
  uVar3 = (uint)param_1[1];
  iVar12 = (int)param_2[1];
  iVar4 = 0x5555555 - uVar3;
  if (iVar4 < iVar12) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar3;
  if ((int)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar12 <= iVar2) {
    iVar12 = iVar2;
  }
  uVar7 = iVar12 + uVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar7 * 0x18);
  local_60 = (char *)*param_1;
  if (uVar3 == 0) {
    local_58 = 0;
    iVar12 = 0;
  }
  else {
    lVar8 = 0;
    iVar12 = 0;
    do {
      pcVar9 = local_60 + lVar8;
      puVar1 = (undefined8 *)((long)pvVar5 + lVar8);
      iVar12 = iVar12 + 1;
      lVar8 = lVar8 + 0x18;
      uVar14 = *(undefined8 *)pcVar9;
      puVar1[1] = *(undefined8 *)(pcVar9 + 8);
      *puVar1 = uVar14;
      *(undefined **)pcVar9 = &DAT_003217e4;
      puVar1[2] = *(undefined8 *)(pcVar9 + 0x10);
      pcVar9[8] = '\0';
      pcVar9[9] = '\0';
      pcVar9[10] = '\0';
      pcVar9[0xb] = '\0';
      pcVar9[0xc] = '\0';
      pcVar9[0xd] = '\0';
      pcVar9[0xe] = '\0';
      pcVar9[0xf] = '\0';
      pcVar9[0x10] = '\0';
      pcVar9[0x11] = '\0';
      pcVar9[0x12] = '\0';
      pcVar9[0x13] = '\0';
      pcVar9[0x14] = '\0';
      pcVar9[0x15] = '\0';
      pcVar9[0x16] = '\0';
      pcVar9[0x17] = '\0';
    } while ((ulong)uVar3 * 0x18 != lVar8);
    local_60 = (char *)*param_1;
    local_58 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar5;
  uStack_54 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar12;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  pcVar9 = (char *)*param_2;
  if ((((local_60 == (char *)0x0) || (pcVar9 < local_60)) ||
      (local_60 + (long)local_58 * 0x18 <= pcVar9)) ||
     (uVar11 = ((long)pcVar9 - (long)local_60 >> 3) * -0x5555555555555555, (int)uVar11 < 0)) {
    uVar6 = param_2[1];
    uVar11 = (ulong)(uint)uVar6;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar6 != 0) {
      plVar13 = (long *)(pcVar9 + 0x10);
      while( true ) {
        uVar11 = uVar11 - 1;
        lVar8 = plVar13[-2];
        if (*(int *)(lVar8 + -4) != 0) {
          FUN_013a0a00(1,lVar8 + -8);
        }
        plVar10 = (long *)((long)pvVar5 + (long)iVar12 * 0x18);
        *plVar10 = lVar8;
        plVar10[1] = plVar13[-1];
        lVar8 = *plVar13;
        plVar10[2] = lVar8;
        if (lVar8 != 0) {
          FUN_013a0a00(1,lVar8 + 8);
        }
        iVar12 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar11 == 0) break;
        pvVar5 = (void *)*param_1;
        plVar13 = plVar13 + 3;
      }
    }
  }
  else {
    uVar6 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      plVar13 = (long *)((long)pvVar5 + (uVar11 & 0xffffffff) * 0x18 + 0x10);
      while( true ) {
        uVar6 = uVar6 - 1;
        lVar8 = plVar13[-2];
        if (*(int *)(lVar8 + -4) != 0) {
          FUN_013a0a00(1,lVar8 + -8);
        }
        plVar10 = (long *)((long)pvVar5 + (long)iVar12 * 0x18);
        *plVar10 = lVar8;
        plVar10[1] = plVar13[-1];
        lVar8 = *plVar13;
        plVar10[2] = lVar8;
        if (lVar8 != 0) {
          FUN_013a0a00(1,lVar8 + 8);
        }
        iVar12 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar6 == 0) break;
        pvVar5 = (void *)*param_1;
        plVar13 = plVar13 + 3;
      }
    }
  }
  FUN_00d8f280(&local_60);
  return;
}

