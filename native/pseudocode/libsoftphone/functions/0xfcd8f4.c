// rea decompile_all
// name: FUN_00fcd8f4
// address: 0xfcd8f4
// body: available
// range: 0xfcd8f4-0xfcd9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fcd8f4(undefined8 *param_1)

{
  long lVar1;
  ushort uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  
  uVar2 = *(ushort *)((long)param_1 + 0x2c);
  if ((uVar2 >> 1 & 1) == 0) {
    return;
  }
  plVar3 = (long *)param_1[6];
  if ((undefined8 *)plVar3[2] == param_1) {
    puVar4 = param_1;
    do {
      puVar4 = (undefined8 *)puVar4[8];
      if (puVar4 == (undefined8 *)0x0) break;
    } while ((*(ushort *)((long)puVar4 + 0x2c) >> 2 & 1) != 0);
    plVar3[2] = (long)puVar4;
  }
  lVar1 = param_1[7];
  lVar5 = param_1[8];
  if (lVar1 == 0) {
    plVar3[1] = lVar5;
    if (lVar5 == 0) {
      *plVar3 = 0;
      if ((char)plVar3[5] != '\0') {
        *(undefined1 *)((long)plVar3 + 0x29) = 2;
      }
      goto LAB_00fcd950;
    }
  }
  else {
    *(long *)(lVar1 + 0x40) = lVar5;
    lVar5 = param_1[8];
    if (lVar5 == 0) {
      *plVar3 = lVar1;
      goto LAB_00fcd950;
    }
  }
  *(long *)(lVar5 + 0x38) = lVar1;
LAB_00fcd950:
  param_1[7] = 0;
  param_1[8] = 0;
  *(ushort *)((long)param_1 + 0x2c) = uVar2 & 0xfff9;
  if ((*(short *)((long)param_1 + 0x2e) != 0) || ((char)plVar3[5] == '\0')) {
    return;
  }
  if (*(int *)(param_1 + 5) == 1) {
    plVar3[9] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00fcd998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0141bcc8)(plVar3[8],*param_1,0);
  return;
}

