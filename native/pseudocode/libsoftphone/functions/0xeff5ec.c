// rea decompile_all
// name: FUN_00eff5ec
// address: 0xeff5ec
// body: available
// range: 0xeff5ec-0xeff7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00eff5ec(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[2];
  if (iVar1 < 24000) {
    if (((iVar1 != 8000) && (iVar1 != 12000)) && (iVar1 != 16000)) {
      return 0xffffff9a;
    }
  }
  else if (iVar1 < 0xac44) {
    if ((iVar1 != 24000) && (iVar1 != 32000)) {
      return 0xffffff9a;
    }
  }
  else if ((iVar1 != 48000) && (iVar1 != 0xac44)) {
    return 0xffffff9a;
  }
  iVar1 = param_1[5];
  if ((((((iVar1 == 8000) || (iVar1 == 16000)) || (iVar1 == 12000)) &&
       (((iVar2 = param_1[3], iVar2 == 8000 || (iVar2 == 16000)) || (iVar2 == 12000)))) &&
      (((iVar3 = param_1[4], iVar3 == 8000 || (iVar3 == 16000)) || (iVar3 == 12000)))) &&
     (iVar3 <= iVar1)) {
    uVar4 = 0xffffff9a;
    if ((iVar1 <= iVar2) && (iVar3 <= iVar2)) {
      uVar4 = 0xffffff99;
      if (((uint)param_1[6] < 0x3d) &&
         ((1L << ((ulong)(uint)param_1[6] & 0x3f) & 0x1000010000100400U) != 0)) {
        if (100 < (uint)param_1[8]) {
          return 0xffffff97;
        }
        if (1 < (uint)param_1[0xc]) {
          return 0xffffff94;
        }
        if (1 < (uint)param_1[0xd]) {
          return 0xffffff93;
        }
        if (1 < (uint)param_1[10]) {
          return 0xffffff95;
        }
        if (1 < *param_1 - 1U) {
          return 0xffffff91;
        }
        uVar4 = 0xffffff91;
        if ((param_1[1] <= *param_1) && (param_1[1] - 1U < 2)) {
          uVar4 = 0xffffff96;
          if ((uint)param_1[9] < 0xb) {
            uVar4 = 0;
          }
          return uVar4;
        }
      }
    }
  }
  else {
    uVar4 = 0xffffff9a;
  }
  return uVar4;
}

