// rea decompile_all
// name: FUN_009cf360
// address: 0x9cf360
// body: available
// range: 0x9cf360-0x9cf48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009cf360(long param_1,undefined8 *param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined4 local_28;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  uVar3 = FUN_009ceff0(param_1,&local_40);
  if ((uVar3 & 1) == 0) {
    bVar1 = false;
  }
  else {
    local_30 = "addons";
    local_28 = 6;
    uVar2 = FUN_0122bc3c((long *)(param_1 + 0x38),&local_30,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar4 = *(long *)(*(long *)(param_1 + 0x38) + (ulong)uVar2 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    uStack_58 = param_2[1];
    local_60 = *param_2;
    FUN_00913d2c(&local_50,&local_60);
    local_30 = "";
    if (local_50 != (char *)0x0) {
      local_30 = local_50;
    }
    local_28 = local_48;
                    /* try { // try from 009cf400 to 009cf423 has its CatchHandler @ 009cf490 */
    uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_30,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    local_70 = "value";
    local_68 = 5;
                    /* try { // try from 009cf43c to 009cf443 has its CatchHandler @ 009cf48c */
    lVar4 = FUN_008f6710(lVar4 + 0x20,&local_70);
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      bVar1 = **(char **)(lVar4 + 8) == '1';
    }
    else {
      bVar1 = false;
    }
    FUN_0121c4d4(&local_50);
  }
  return bVar1;
}

