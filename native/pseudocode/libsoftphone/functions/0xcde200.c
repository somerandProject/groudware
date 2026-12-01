// rea decompile_all
// name: FUN_00cde200
// address: 0xcde200
// body: available
// range: 0xcde200-0xcde2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcde2c4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cde200(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  
  *param_1 = 0;
                    /* try { // try from 00cde220 to 00cde223 has its CatchHandler @ 00cde2dc */
  uVar2 = FUN_00abaa0c();
  if (uVar2 != *(uint *)(param_2 + 1)) {
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    FUN_00ce3664(param_1,*(undefined8 *)(*param_2 + uVar6 + 8));
    iVar3 = (int)param_2[1] - (int)((long)(int)uVar2 + 1);
    iVar1 = (int)param_2[1] - uVar2;
    if (iVar1 <= iVar3) {
      iVar3 = iVar1;
    }
    FUN_00ce3144(*param_2 + uVar6,*param_2 + ((long)(int)uVar2 + 1) * 0x10,iVar3);
    lVar4 = (long)(int)param_2[1] + -1;
    *(int *)(param_2 + 1) = (int)lVar4;
    lVar4 = *(long *)(*param_2 + lVar4 * 0x10);
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
        return;
      }
    }
  }
  return;
}

