// rea decompile_all
// name: FUN_008d19cc
// address: 0x8d19cc
// body: available
// range: 0x8d19cc-0x8d1ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008d19cc(long param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  undefined4 local_54;
  undefined1 auStack_50 [16];
  
  uVar1 = *(uint *)(DAT_014693a0 + 1000);
  if (uVar1 != 0) {
    uVar6 = 0;
    do {
      FUN_0121c350(auStack_50,*(long *)(DAT_014693a0 + 0x3e0) + uVar6 * 0x20,0,0x7fffffff);
                    /* try { // try from 008d1a20 to 008d1a27 has its CatchHandler @ 008d1ac8 */
      iVar2 = FUN_00906778(DAT_014693a0 + 0x358,auStack_50);
      if (iVar2 != 0) {
        iVar5 = 0;
        do {
                    /* try { // try from 008d1a3c to 008d1a47 has its CatchHandler @ 008d1acc */
          plVar3 = (long *)FUN_00906a9c(DAT_014693a0 + 0x358,auStack_50,iVar5);
                    /* try { // try from 008d1a50 to 008d1a6f has its CatchHandler @ 008d1ad0 */
          local_54 = (**(code **)(*plVar3 + 0xa0))();
          uVar4 = (**(code **)**(undefined8 **)(param_1 + 0x28))
                            (*(undefined8 **)(param_1 + 0x28),&local_54);
          if ((uVar4 & 1) != 0) {
            FUN_0121c4d4(auStack_50);
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar2 != iVar5);
      }
      FUN_0121c4d4(auStack_50);
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar1);
  }
  return 0;
}

