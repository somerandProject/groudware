// rea decompile_all
// name: FUN_011b5ec4
// address: 0x11b5ec4
// body: available
// range: 0x11b5ec4-0x11b5fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011b5ec4(long param_1,undefined8 param_2,long param_3)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  undefined8 local_60;
  undefined4 local_58;
  ulong local_50;
  int local_48;
  long local_40;
  int local_38;
  
  uVar3 = FUN_011bc62c(param_2,param_3 + 8);
  if ((~uVar3 & 0xffff) == 0) {
    local_40 = *(long *)(param_3 + 8) + 1;
    local_50 = local_50 & 0xffffffffffff0000;
    local_38 = 2;
    FUN_01199c80(&local_50,*(undefined4 *)(param_1 + 0xc4),&local_40,0);
    local_60 = *(undefined8 *)(param_3 + 8);
    local_58 = *(undefined4 *)(param_3 + 0x10);
    uVar1 = (undefined2)local_50;
    FUN_01199e18(param_3 + 4,&local_60,0);
    local_50 = *(ulong *)(param_3 + 8);
    local_48 = *(int *)(param_3 + 0x10);
    local_40 = local_50 + 5;
    local_38 = local_48 + -5;
    FUN_0104cd10(&local_50,&local_40);
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + -5;
    if ((*(int *)(param_1 + 0xc0) == 0) && (*(char *)(param_1 + 0xcc) == '\0')) {
      cVar2 = FUN_0119ef44(param_3);
      *(bool *)(param_1 + 0xcc) = cVar2 == '\x02';
      if (cVar2 == '\x02') {
        *(undefined2 *)(param_1 + 0xca) = uVar1;
      }
    }
  }
  return uVar3;
}

