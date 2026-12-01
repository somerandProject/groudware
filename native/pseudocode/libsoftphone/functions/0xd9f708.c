// rea decompile_all
// name: FUN_00d9f708
// address: 0xd9f708
// body: available
// range: 0xd9f708-0xd9f88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d9f7c4) */
/* WARNING: Removing unreachable block (ram,0x00d9f7dc) */

long FUN_00d9f708(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  bVar1 = *(char *)(param_1 + 0xe0) != '\0';
  local_50 = "No";
  if (bVar1) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar1) {
    local_48 = 3;
  }
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "IgnoreRfc7714Errata4938";
  local_48 = 0x17;
                    /* try { // try from 00d9f778 to 00d9f783 has its CatchHandler @ 00d9f88c */
  lVar4 = FUN_008ad5b4(param_2 + 0x20,&local_50);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  lVar4 = param_2 + 0x10;
  local_60 = &DAT_002794e0;
  local_58 = 4;
  uVar3 = FUN_0081a9b4(lVar4,&local_60);
  FUN_00da159c(param_1,uVar3);
  local_68 = 4;
  local_70 = &DAT_002ca4da;
  uVar3 = FUN_0081a9b4(lVar4,&local_70);
  FUN_00da31b4(param_1 + 0x70,uVar3);
  local_78 = 4;
  local_80 = &DAT_00294022;
  uVar3 = FUN_0081a9b4(lVar4,&local_80);
  FUN_00da4e00(param_1 + 200,uVar3);
  return param_2;
}

