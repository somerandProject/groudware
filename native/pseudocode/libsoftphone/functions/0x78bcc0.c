// rea decompile_all
// name: FUN_0078bcc0
// address: 0x78bcc0
// body: available
// range: 0x78bcc0-0x78bd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0078bcc0(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined **local_98;
  undefined8 uStack_90;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  lVar3 = *(long *)(DAT_014693a0 + 0x768);
  local_98 = &PTR_FUN_013a97c0;
  uStack_90 = 0;
                    /* try { // try from 0078bd00 to 0078bd0b has its CatchHandler @ 0078bd90 */
  FUN_0078bdc8(param_1,*(undefined4 *)(lVar3 + 0x18),&local_98);
  FUN_0126cb58(&local_98);
  uVar1 = *(uint *)(lVar3 + 0x18);
  if (uVar1 != 0) {
    uVar2 = 0;
    lVar4 = 0x10;
    do {
                    /* try { // try from 0078bd40 to 0078bd47 has its CatchHandler @ 0078bdb0 */
      FUN_00691b14(&local_98,*(long *)(lVar3 + 0x10) + lVar4 + -0x10);
                    /* try { // try from 0078bd48 to 0078bd57 has its CatchHandler @ 0078bd9c */
      FUN_0078bedc(param_1,uVar2 & 0xffffffff,&local_98);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      uVar2 = uVar2 + 1;
      lVar4 = lVar4 + 0x20;
    } while (uVar1 != uVar2);
  }
  return;
}

