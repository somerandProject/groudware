// rea decompile_all
// name: FUN_00de5e54
// address: 0xde5e54
// body: available
// range: 0xde5e54-0xde5f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de5e54(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *local_88;
  undefined4 local_80;
  undefined *local_78;
  undefined4 local_70;
  void *local_68;
  char *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  void *local_28;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00e21778(param_1 + 0x60,*param_3);
    if (*(int *)(param_1 + 0x28) != 3) {
      *(undefined4 *)(param_1 + 0x28) = 3;
      FUN_0109f05c(param_1 + 0x30);
    }
    uVar2 = *(undefined8 *)(param_1 + 0xb8);
    local_50 = &DAT_00273bb1;
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    local_60 = "Request Terminated";
    local_48 = 3;
    local_58 = 0x12;
    FUN_00de3b24(&local_28,param_1,&local_50,&local_60,*(undefined8 *)(param_1 + 0xc0));
                    /* try { // try from 00de5eec to 00de5efb has its CatchHandler @ 00de5fa0 */
    FUN_00e34b38(uVar1,uVar2,&local_28);
    if (local_28 != (void *)0x0) {
      FUN_0122c6f4(local_28);
      operator_delete(local_28);
    }
    local_28 = (void *)0xffffffffffffffff;
  }
  local_78 = &DAT_002b22c9;
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  local_70 = 3;
  local_80 = 2;
  local_88 = &DAT_002a28a6;
  FUN_00de3b24(&local_68,param_1,&local_78,&local_88,*param_3);
                    /* try { // try from 00de5f60 to 00de5f6f has its CatchHandler @ 00de5fac */
  FUN_00e34b38(uVar2,param_2,&local_68);
  if (local_68 != (void *)0x0) {
    FUN_0122c6f4(local_68);
    operator_delete(local_68);
  }
  return;
}

