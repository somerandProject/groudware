// rea decompile_all
// name: FUN_013244b0
// address: 0x13244b0
// body: available
// range: 0x13244b0-0x1324613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13245c0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013244b0(long *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  void *__s;
  ulong uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  pvVar2 = operator_new__(-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3);
  uVar1 = *(uint *)(param_1 + 1);
  uVar9 = (ulong)uVar1;
  __s = (void *)*param_1;
  if (uVar1 == 0) {
    iVar10 = *(int *)((long)param_1 + 0xc);
    *param_1 = (long)pvVar2;
    *(undefined4 *)(param_1 + 1) = 0;
    *(uint *)((long)param_1 + 0xc) = param_2;
    goto LAB_01324590;
  }
  if ((uVar1 < 4) ||
     ((__s < (void *)((long)pvVar2 + uVar9 * 8) && (pvVar2 < (void *)((long)__s + uVar9 * 8))))) {
    uVar3 = 0;
LAB_01324508:
    lVar4 = uVar9 - uVar3;
    puVar5 = (undefined8 *)((long)__s + uVar3 * 8);
    puVar6 = (undefined8 *)((long)pvVar2 + uVar3 * 8);
    do {
      uVar7 = *puVar5;
      lVar4 = lVar4 + -1;
      *puVar5 = 0;
      *puVar6 = uVar7;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    uVar3 = uVar9 & 0xfffffffc;
    puVar5 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar6 = (undefined8 *)((long)__s + 0x10);
    uVar8 = uVar3;
    do {
      uVar11 = puVar6[-1];
      uVar7 = puVar6[-2];
      uVar13 = puVar6[1];
      uVar12 = *puVar6;
      puVar6[-1] = 0;
      puVar6[-2] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 4;
      uVar8 = uVar8 - 4;
      puVar5[-1] = uVar11;
      puVar5[-2] = uVar7;
      puVar5[1] = uVar13;
      *puVar5 = uVar12;
      puVar5 = puVar5 + 4;
    } while (uVar8 != 0);
    if (uVar3 != uVar9) goto LAB_01324508;
  }
  __s = (void *)*param_1;
  *param_1 = (long)pvVar2;
  iVar10 = *(int *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = param_2;
  if (uVar1 != 0) {
    lVar4 = (long)(int)uVar1 * 8;
    do {
      lVar4 = lVar4 + -8;
      pvVar2 = *(void **)((long)__s + lVar4);
      if (pvVar2 != (void *)0x0) {
        FUN_01328414(pvVar2);
        operator_delete(pvVar2);
      }
      uVar1 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar1;
      *(undefined8 *)((long)__s + lVar4) = 0xffffffffffffffff;
    } while (uVar1 != 0);
  }
LAB_01324590:
  if (iVar10 != 0) {
    memset(__s,0,(long)(iVar10 << 3));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

