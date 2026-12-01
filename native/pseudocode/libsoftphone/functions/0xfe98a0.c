// rea decompile_all
// name: FUN_00fe98a0
// address: 0xfe98a0
// body: available
// range: 0xfe98a0-0xfe99b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe98a0(double *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  double dVar4;
  double local_8;
  
  uVar3 = *(ushort *)(param_1 + 1);
  if ((uVar3 & 0xd) == 0) {
    iVar1 = FUN_00fdc15c(param_1[2],param_1,*(undefined4 *)((long)param_1 + 0xc),
                         *(undefined1 *)((long)param_1 + 10));
    uVar2 = *(ushort *)(param_1 + 1);
    if (iVar1 == 0) {
      uVar3 = uVar2 & 0xbe00 | 4;
    }
    else {
      if ((uVar2 >> 3 & 1) == 0) {
        if ((uVar2 >> 2 & 1) == 0) {
          if ((uVar2 & 0x12) == 0) {
            local_8 = 0.0;
          }
          else {
            local_8 = 0.0;
            FUN_00fdbb0c(param_1[2],&local_8,*(undefined4 *)((long)param_1 + 0xc),
                         *(undefined1 *)((long)param_1 + 10));
            uVar2 = *(ushort *)(param_1 + 1);
          }
        }
        else {
          local_8 = (double)(long)*param_1;
        }
      }
      else {
        local_8 = *param_1;
      }
      *param_1 = local_8;
      uVar3 = uVar2 & 0xbe00 | 8;
      if ((((-9.223372036854776e+18 < local_8) && (local_8 < 9.223372036854776e+18)) &&
          (dVar4 = (double)(long)local_8,
          (long)dVar4 + 0x7fffffffffffffffU < 0xfffffffffffffffd || dVar4 == NAN)) &&
         (local_8 == (double)(long)local_8)) {
        uVar3 = uVar2 & 0xbe00 | 4;
        *param_1 = dVar4;
      }
    }
  }
  *(ushort *)(param_1 + 1) = uVar3 & 0xffed;
  return;
}

