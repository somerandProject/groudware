// rea decompile_all
// name: FUN_00f2abd8
// address: 0xf2abd8
// body: available
// range: 0xf2abd8-0xf2ad13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2abd8(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_38 [8];
  
  FUN_00f7c49c(auStack_38,param_1 + 0x10);
  uVar4 = *(ulong *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_1 + 0xf0);
  uVar3 = uVar1;
  if (uVar4 <= (ulong)(long)(int)uVar1) {
    uVar3 = (uint)uVar4;
  }
  *(ulong *)(param_1 + 0x240) = *(long *)(param_1 + 0x240) + uVar4 * (long)DAT_0146af54;
  if (0 < (int)uVar3) {
    memcpy(*(void **)(param_2 + 8),
           (void *)(*(long *)(param_1 + 0xe0) + (long)(int)(uVar1 - uVar3) * 8),
           -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
  }
  uVar4 = (ulong)(int)uVar3;
  *(uint *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) - uVar3;
  if (uVar4 < *(ulong *)(param_2 + 0x10)) {
    uVar6 = (long)*(int *)(param_1 + 0xf4) + (long)(int)((int)*(ulong *)(param_2 + 0x10) - uVar3);
    if (*(ulong *)(param_1 + 0xe8) < uVar6) {
                    /* try { // try from 00f2ac98 to 00f2aca7 has its CatchHandler @ 00f2ad14 */
      FUN_00f29778(param_1 + 0xd8,(long)(int)((double)(int)uVar6 * 1.25),0);
    }
    FUN_00f25ccc(param_1);
    uVar6 = *(ulong *)(param_2 + 0x10);
    if (uVar4 < uVar6) {
      lVar5 = (long)DAT_0146af54;
      do {
                    /* try { // try from 00f2acb8 to 00f2acbf has its CatchHandler @ 00f2ad18 */
        puVar2 = operator_new(0x30);
        puVar2[3] = 0;
        puVar2[2] = 0;
        puVar2[5] = 0;
        puVar2[4] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
        *(undefined8 **)(*(long *)(param_2 + 8) + uVar4 * 8) = puVar2;
        uVar4 = uVar4 + 1;
        *(long *)(param_1 + 0x238) = *(long *)(param_1 + 0x238) + lVar5;
        *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
      } while (uVar4 < uVar6);
    }
  }
  FUN_00f7c4a8(auStack_38);
  return;
}

