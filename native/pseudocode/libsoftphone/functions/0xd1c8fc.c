// rea decompile_all
// name: FUN_00d1c8fc
// address: 0xd1c8fc
// body: available
// range: 0xd1c8fc-0xd1ca6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d1c8fc(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_50;
  undefined4 local_48;
  
  *param_1 = 0;
  if (param_2 == 2) {
                    /* try { // try from 00d1c998 to 00d1c99f has its CatchHandler @ 00d1ca6c */
    puVar2 = operator_new(0x1d8);
    uVar3 = *param_3;
    uVar1 = *(undefined4 *)(param_3 + 1);
    *puVar2 = &PTR_LAB_013e5e30;
    FUN_0108d820(puVar2 + 1);
    puVar2[0x3a] = 0;
    puVar2[0x39] = 0;
    puVar2[0x38] = 0;
    puVar2[0x37] = 0;
    puVar2[0x36] = 0;
    puVar2[0x35] = 0;
    puVar2[0x34] = 0;
    puVar2[0x33] = 0;
    puVar2[0x32] = 0;
    puVar2[0x31] = 0;
    puVar2[0x30] = 0;
    puVar2[0x2f] = 0;
    puVar2[0x2e] = 0;
    puVar2[0x2d] = 0;
    puVar2[0x2c] = 0;
    puVar2[0x2b] = 0;
    puVar2[0x2a] = 0;
    puVar2[0x29] = 0;
    puVar2[0x28] = 0;
    puVar2[0x27] = 0;
    puVar2[0x26] = 0;
    puVar2[0x25] = 0;
    puVar2[0x24] = 0;
    puVar2[0x23] = 0;
    puVar2[0x22] = 0;
    puVar2[0x21] = 0;
    puVar2[0x20] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1b] = 0;
    local_50 = uVar3;
    local_48 = uVar1;
    FUN_00d259d0(puVar2 + 1,&local_50);
  }
  else {
    if (param_2 != 1) {
      return;
    }
                    /* try { // try from 00d1c930 to 00d1c937 has its CatchHandler @ 00d1ca70 */
    puVar2 = operator_new(0xf8);
    uVar3 = *param_3;
    uVar1 = *(undefined4 *)(param_3 + 1);
    *puVar2 = &PTR_FUN_013e5d48;
    FUN_0108d52c(puVar2 + 1);
    puVar2[0x1e] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x19] = 0;
    puVar2[0x18] = 0;
    puVar2[0x17] = 0;
    puVar2[0x16] = 0;
    puVar2[0x15] = 0;
    puVar2[0x14] = 0;
    puVar2[0x13] = 0;
    puVar2[0x12] = 0;
    puVar2[0x11] = 0;
    puVar2[0x10] = 0;
    puVar2[0xf] = 0;
    local_50 = uVar3;
    local_48 = uVar1;
    FUN_00d22f14(puVar2 + 1,&local_50);
  }
  *param_1 = puVar2;
  return;
}

