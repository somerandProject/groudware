// rea decompile_all
// name: FUN_00ad0898
// address: 0xad0898
// body: available
// range: 0xad0898-0xad095b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad0898(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  char *local_60;
  undefined4 local_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  FUN_00ace28c();
  *(undefined4 *)(param_1 + 0x68) = 0;
  uVar3 = FUN_012374b4();
  local_30 = 0;
  uStack_2c = 0;
  local_50 = &PTR_LAB_013d73e8;
  local_28 = &local_50;
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  local_40 = &LAB_00ad04a4;
  uStack_38 = 0;
                    /* try { // try from 00ad08e8 to 00ad08ef has its CatchHandler @ 00ad0960 */
  lStack_48 = param_1;
  uVar1 = FUN_00b11468(*(undefined8 *)(param_1 + 8),&local_50);
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00ad0904 to 00ad090b has its CatchHandler @ 00ad095c */
    (*(code *)(*local_28)[3])(local_28,&local_50);
    local_28 = (undefined ***)0x0;
  }
  if ((uVar1 & 1) == 0) {
    local_58 = 0x38;
    local_60 = "previous aboutToRegister pending, wait for it to finish\n";
    FUN_00c30fe4(&local_60);
  }
  else {
    lVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x128))();
    if (lVar2 != 0) {
      FUN_00ac09c0();
    }
  }
  return;
}

