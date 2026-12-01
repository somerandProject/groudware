// rea decompile_all
// name: FUN_00fdb61c
// address: 0xfdb61c
// body: available
// range: 0xfdb61c-0xfdb6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fdb61c(long param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  code *pcVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x1c8) == 0) {
LAB_00fdb6d4:
    uVar1 = 0;
  }
  else {
    lVar5 = 0;
    do {
      if (*(int *)(param_1 + 0x1a4) <= lVar5) goto LAB_00fdb6d4;
      lVar2 = *(long *)(*(long *)(param_1 + 0x1c8) + lVar5 * 8);
      uVar1 = 0;
      if (*(long *)(lVar2 + 0x10) != 0) {
        piVar3 = (int *)**(undefined8 **)(lVar2 + 8);
        if (1 < *piVar3) {
          if (param_2 == 2) {
            pcVar4 = *(code **)(piVar3 + 0x2c);
          }
          else if (param_2 == 0) {
            pcVar4 = *(code **)(piVar3 + 0x28);
            *(int *)(lVar2 + 0x20) = param_3 + 1;
          }
          else {
            pcVar4 = *(code **)(piVar3 + 0x2a);
          }
          if ((pcVar4 != (code *)0x0) && (param_3 < *(int *)(lVar2 + 0x20))) {
            uVar1 = (*pcVar4)(*(long *)(lVar2 + 0x10),param_3);
            goto LAB_00fdb654;
          }
        }
        uVar1 = 0;
      }
LAB_00fdb654:
      lVar5 = lVar5 + 1;
    } while ((int)uVar1 == 0);
  }
  return uVar1;
}

