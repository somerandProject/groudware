// rea decompile_all
// name: FUN_00fbbb6c
// address: 0xfbbb6c
// body: available
// range: 0xfbbb6c-0xfbbc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbbb6c(double *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  double dVar4;
  double local_38;
  double local_18;
  
  uVar1 = *(undefined1 *)((long)param_1 + 10);
  iVar2 = FUN_00fdbb0c(param_1[2],&local_18,*(undefined4 *)((long)param_1 + 0xc),uVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_00fdc15c(param_1[2],&local_38,*(undefined4 *)((long)param_1 + 0xc),uVar1);
    if (iVar2 == 0) {
      *param_1 = local_38;
      uVar3 = *(ushort *)(param_1 + 1);
    }
    else {
      uVar3 = *(ushort *)(param_1 + 1);
      *param_1 = local_18;
      *(ushort *)(param_1 + 1) = uVar3 | 8;
      if (param_2 == 0) {
        return;
      }
      if (local_18 <= -9.223372036854776e+18) {
        return;
      }
      if (9.223372036854776e+18 <= local_18) {
        return;
      }
      dVar4 = (double)(long)local_18;
      if (0xfffffffffffffffc < (long)dVar4 + 0x7fffffffffffffffU && dVar4 != NAN) {
        return;
      }
      if (local_18 != (double)(long)local_18) {
        return;
      }
      *param_1 = dVar4;
      uVar3 = uVar3 & 0xbe00;
    }
    *(ushort *)(param_1 + 1) = uVar3 | 4;
  }
  return;
}

