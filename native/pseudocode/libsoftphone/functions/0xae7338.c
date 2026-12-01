// rea decompile_all
// name: FUN_00ae7338
// address: 0xae7338
// body: available
// range: 0xae7338-0xae744b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xae7430 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae7338(long *param_1,uint param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *__s;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  pvVar2 = operator_new__(-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)param_2 << 4);
  uVar3 = *(uint *)(param_1 + 1);
  __s = (void *)*param_1;
  if (uVar3 == 0) {
    *param_1 = (long)pvVar2;
    iVar5 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_1 + 1) = 0;
    *(uint *)((long)param_1 + 0xc) = param_2;
  }
  else {
    lVar7 = 0;
    iVar6 = 0;
    do {
      puVar1 = (undefined8 *)((long)pvVar2 + lVar7);
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,(long)__s + lVar7);
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while ((ulong)uVar3 * 0x10 != lVar7);
    __s = (void *)*param_1;
    *param_1 = (long)pvVar2;
    lVar7 = param_1[1];
    iVar5 = *(int *)((long)param_1 + 0xc);
    *(int *)(param_1 + 1) = iVar6;
    *(uint *)((long)param_1 + 0xc) = param_2;
    if ((int)lVar7 != 0) {
      uVar4 = (long)(int)lVar7 - 1;
      pvVar2 = (void *)((long)__s + uVar4 * 0x10);
      FUN_0121c4d4(pvVar2);
      uVar3 = (uint)uVar4;
      while (uVar3 != 0) {
        pvVar2 = (void *)((long)pvVar2 + -0x10);
        FUN_0121c4d4(pvVar2);
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar3;
      }
    }
  }
  if (iVar5 != 0) {
    memset(__s,0,(long)(iVar5 << 4));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

