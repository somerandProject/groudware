// rea decompile_all
// name: FUN_01227f20
// address: 0x1227f20
// body: available
// range: 0x1227f20-0x12280db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01227f20(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_30;
  undefined4 local_28;
  
  iVar1 = *(int *)(param_2 + 1);
  piVar2 = (int *)*param_2;
  if (iVar1 == 4) {
    if (*piVar2 == 0x3b746c26) {
      local_30 = (undefined4 *)&DAT_0026e3d5;
    }
    else {
      if (*piVar2 != 0x3b746726) {
        return 0;
      }
      local_30 = (undefined4 *)&DAT_002966ee;
    }
  }
  else if (iVar1 == 6) {
    if (*piVar2 == 0x6f706126 && (short)piVar2[1] == 0x3b73) {
      local_30 = (undefined4 *)&DAT_00291fbf;
    }
    else if (*piVar2 == 0x6f757126 && (short)piVar2[1] == 0x3b74) {
      local_30 = (undefined4 *)&DAT_00290f8a;
    }
    else {
      if (*piVar2 == 0x72756526 && (short)piVar2[1] == 0x3b6f) {
        local_28 = 3;
        local_30 = &DAT_002998a0;
        FUN_0121cc9c(param_3,&local_30);
        return 1;
      }
      if (*piVar2 != 0x73626e26 || (short)piVar2[1] != 0x3b70) {
        return 0;
      }
      local_30 = (undefined4 *)&DAT_0027a833;
    }
  }
  else {
    if ((iVar1 != 5) || (*piVar2 != 0x706d6126 || (char)piVar2[1] != ';')) {
      return 0;
    }
    local_30 = (undefined4 *)&DAT_002ba3b1;
  }
  local_28 = 1;
  FUN_0121cc9c(param_3,&local_30);
  return 1;
}

