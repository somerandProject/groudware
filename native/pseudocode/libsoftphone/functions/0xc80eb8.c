// rea decompile_all
// name: FUN_00c80eb8
// address: 0xc80eb8
// body: available
// range: 0xc80eb8-0xc80ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c80eb8(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_40 = "emailAddress";
  local_38 = 0xc;
  iVar1 = FUN_0070c664(param_2,&local_40);
  if (iVar1 != (int)param_2[1]) {
    local_50 = "emailAddress";
    local_48 = 0xc;
    iVar1 = FUN_0070c664(param_2,&local_50);
    lVar3 = 0;
    lVar2 = *param_2 + (long)iVar1 * 0x28;
    if ((iVar1 != (int)param_2[1]) && (lVar3 = lVar2 + 0x18, *(int *)(lVar2 + 0x10) != 3)) {
      lVar3 = 0;
    }
    local_58 = 4;
    local_60 = &DAT_0028ce4e;
    iVar1 = FUN_0070c664(lVar3,&local_60);
    if (iVar1 != *(int *)(lVar3 + 8)) {
      local_70 = "emailAddress";
      local_68 = 0xc;
      iVar1 = FUN_0070c664(param_2,&local_70);
      lVar3 = 0;
      lVar2 = *param_2 + (long)iVar1 * 0x28;
      if ((iVar1 != (int)param_2[1]) && (lVar3 = lVar2 + 0x18, *(int *)(lVar2 + 0x10) != 3)) {
        lVar3 = 0;
      }
      local_78 = 7;
      local_80 = "address";
      iVar1 = FUN_0070c664(lVar3,&local_80);
      return iVar1 != *(int *)(lVar3 + 8);
    }
  }
  return false;
}

