// rea decompile_all
// name: FUN_00c5add8
// address: 0xc5add8
// body: available
// range: 0xc5add8-0xc5afdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc5af94 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc5afdc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5add8(long *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  long lVar12;
  void *__s;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  char *local_60;
  undefined4 local_58;
  
  uVar14 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar14;
  iVar4 = (int)param_2[1];
  iVar5 = 0x7ffffff - uVar14;
  if (iVar5 < iVar4) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  lVar16 = (long)(int)uVar14;
  uVar7 = uVar14;
  if ((int)uVar14 < 0) {
    uVar7 = uVar14 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if (iVar5 <= (int)uVar7 >> 1) {
    iVar1 = iVar5;
  }
  if (iVar4 <= iVar1) {
    iVar4 = iVar1;
  }
  uVar7 = iVar4 + uVar14;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar6 = operator_new__((ulong)uVar7 << 4);
  __s = (void *)*param_1;
  if (uVar14 != 0) {
    puVar8 = (undefined4 *)((long)__s + 8);
    puVar10 = (undefined4 *)((long)pvVar6 + 8);
    do {
      uVar9 = *puVar8;
      uVar15 = uVar15 - 1;
      *(undefined ***)(puVar10 + -2) = &PTR_LAB_013ad4d0;
      *puVar10 = uVar9;
      puVar8 = puVar8 + 4;
      puVar10 = puVar10 + 4;
    } while (uVar15 != 0);
  }
  *param_1 = (long)pvVar6;
  pvVar11 = (void *)*param_2;
  iVar4 = *(int *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar7 = (uint)((ulong)((long)pvVar11 - (long)__s) >> 4);
  if (((void *)((long)__s + lVar16 * 0x10) <= pvVar11 || pvVar11 < __s) || __s == (void *)0x0) {
    uVar7 = 0xffffffff;
  }
  uVar2 = (uint)param_2[1];
  uVar15 = (ulong)uVar2;
  if ((int)uVar7 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar2 == 0) goto LAB_00c5af20;
    lVar12 = lVar16;
    puVar8 = (undefined4 *)(*param_1 + lVar16 * 0x10 + 8);
    puVar10 = (undefined4 *)((long)pvVar11 + 8);
    do {
      uVar3 = *puVar10;
      lVar12 = lVar12 + 1;
      uVar9 = (undefined4)lVar12;
      uVar15 = uVar15 - 1;
      *(undefined ***)(puVar8 + -2) = &PTR_LAB_013ad4d0;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 4;
      puVar10 = puVar10 + 4;
    } while (uVar15 != 0);
  }
  else {
    if (uVar2 == 0) goto LAB_00c5af20;
    lVar12 = lVar16;
    puVar8 = (undefined4 *)((long)pvVar6 + lVar16 * 0x10 + 8);
    puVar10 = (undefined4 *)((long)pvVar6 + (ulong)uVar7 * 0x10 + 8);
    do {
      uVar3 = *puVar10;
      lVar12 = lVar12 + 1;
      uVar9 = (undefined4)lVar12;
      uVar15 = uVar15 - 1;
      *(undefined ***)(puVar8 + -2) = &PTR_LAB_013ad4d0;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 4;
      puVar10 = puVar10 + 4;
    } while (uVar15 != 0);
  }
  *(undefined4 *)(param_1 + 1) = uVar9;
LAB_00c5af20:
  if (uVar14 != 0) {
    uVar15 = lVar16 - 1;
    puVar13 = (undefined8 *)((long)__s + uVar15 * 0x10);
    (**(code **)*puVar13)(puVar13);
    uVar14 = (uint)uVar15;
    while (uVar14 != 0) {
      puVar13 = puVar13 + -2;
      (**(code **)*puVar13)(puVar13);
      uVar14 = (int)uVar15 - 1;
      uVar15 = (ulong)uVar14;
    }
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 << 4);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

