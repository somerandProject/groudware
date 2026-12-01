// rea decompile_all
// name: FUN_009cf1fc
// address: 0x9cf1fc
// body: available
// range: 0x9cf1fc-0x9cf34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cf1fc(long param_1,undefined8 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = 6;
  local_50 = "addons";
  lVar2 = FUN_0081a9b4(param_1 + 0x38,&local_50);
  uStack_68 = param_2[1];
  local_70 = *param_2;
  FUN_00913d2c(&local_40,&local_70);
  local_60 = "";
  if (local_40 != (char *)0x0) {
    local_60 = local_40;
  }
  local_58 = local_38;
                    /* try { // try from 009cf274 to 009cf27f has its CatchHandler @ 009cf34c */
  lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_60);
  FUN_0121c4d4(&local_40);
  local_40 = "1";
  if ((param_3 & 1) == 0) {
    local_40 = "0";
  }
  local_80 = "value";
  local_78 = 5;
  lVar3 = FUN_008ad5b4(lVar2 + 0x20,&local_80);
  local_38 = 1;
  uVar4 = FUN_0121b4a8(&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_38 = 7;
  local_40 = "expires";
  uVar4 = FUN_008ad5b4(lVar2 + 0x20,&local_40);
  FUN_0121e980(uVar4,param_4);
  return;
}

