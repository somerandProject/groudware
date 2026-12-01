// rea decompile_all
// name: FUN_00b78f9c
// address: 0xb78f9c
// body: available
// range: 0xb78f9c-0xb790e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb790c4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b78f9c(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  void *__s;
  int iVar6;
  ulong uVar7;
  
  uVar2 = *(uint *)(param_2 + 1);
  pvVar3 = operator_new__((long)(int)uVar2 * 0x18);
  lVar4 = *param_2;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (uVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    lVar5 = (long)pvVar3 + 8;
    lVar4 = lVar4 + 8;
    do {
      *(undefined4 *)(lVar5 + -8) = *(undefined4 *)(lVar4 + -8);
                    /* try { // try from 00b79004 to 00b79017 has its CatchHandler @ 00b790e4 */
      FUN_0121c350(lVar5,lVar4,0,0x7fffffff);
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x18;
      lVar4 = lVar4 + 0x18;
    } while (uVar2 != uVar7);
  }
  __s = (void *)*param_1;
  *param_1 = pvVar3;
  iVar6 = *(int *)(param_1 + 1);
  iVar1 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar7;
  *(uint *)((long)param_1 + 0xc) = uVar2;
  if (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    FUN_0121c4d4((long)__s + (long)iVar6 * 0x18 + 8);
    if (iVar6 != 0) {
      lVar4 = (long)__s + (long)iVar6 * 0x18 + -0x10;
      do {
        FUN_0121c4d4(lVar4);
        iVar6 = iVar6 + -1;
        lVar4 = lVar4 + -0x18;
      } while (iVar6 != 0);
    }
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 * 0x18);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

