// rea decompile_all
// name: FUN_010f952c
// address: 0x10f952c
// body: available
// range: 0x10f952c-0x10f9653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f952c(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  undefined1 auStack_40 [16];
  
  switch(*param_2) {
  case 0:
    local_68 = 4;
    local_70 = 0x288e62;
    break;
  case 1:
    local_68 = 0x10;
    local_70 = 0x292165;
    break;
  case 2:
    local_68 = 0xe;
    local_70 = 0x2b2c56;
    break;
  case 3:
    local_68 = 7;
    local_70 = 0x28609d;
    break;
  default:
    local_70 = 0x26e7dc;
    uStack_6c = 0;
    local_68 = 0x10;
    FUN_0121c414(auStack_40,&local_70);
    local_64 = 0;
    uStack_6c = 0;
    local_68 = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    local_70 = 1;
                    /* try { // try from 010f960c to 010f9613 has its CatchHandler @ 010f9654 */
    FUN_0104f834(&local_70,*param_2);
    local_50 = (ulong)&local_70 | 4;
    local_48 = local_70 + -1;
                    /* try { // try from 010f9628 to 010f9647 has its CatchHandler @ 010f9658 */
    uVar1 = FUN_0121d03c(auStack_40,&local_50);
    FUN_0121c350(param_1,uVar1,0,0x7fffffff);
    FUN_0121c4d4(auStack_40);
    return;
  }
  uStack_6c = 0;
  FUN_0121c414(param_1,&local_70);
  return;
}

