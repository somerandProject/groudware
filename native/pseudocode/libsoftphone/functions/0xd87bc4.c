// rea decompile_all
// name: FUN_00d87bc4
// address: 0xd87bc4
// body: available
// range: 0xd87bc4-0xd87c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d87bc4(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  ulong __n;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_3 != 0) {
    if (param_1 != param_2) {
      uVar2 = param_2[2];
      uVar5 = param_2[1];
      uVar4 = *param_2;
      *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
      param_1[2] = uVar2;
      param_1[1] = uVar5;
      *param_1 = uVar4;
    }
    if (param_3 != 1) {
      iVar3 = 1;
      do {
        iVar1 = iVar3;
        if (param_3 - iVar3 <= iVar3) {
          iVar1 = param_3 - iVar3;
        }
        if ((iVar3 != 0) && (iVar1 != 0)) {
          __n = (long)iVar1 * 0x1c;
          if ((__n & 0xc) == 0 && __n >> 4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00d87c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((long)*(int *)(&DAT_002d8998 + (__n >> 4) * 4) + 0xd87c78))();
            return;
          }
          memmove((void *)((long)param_1 + (long)iVar3 * 0x1c),param_1,__n);
        }
        iVar3 = iVar1 + iVar3;
      } while (iVar3 != param_3);
    }
  }
  return;
}

