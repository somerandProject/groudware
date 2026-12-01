// rea decompile_all
// name: FUN_00d48ac4
// address: 0xd48ac4
// body: available
// range: 0xd48ac4-0xd48c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d48ac4(long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  uVar1 = *(uint *)(param_1 + 0x78);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    while (puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x70) + uVar2 * 8),
          *(int *)*puVar3 != 1 || *(int *)puVar3[1] != 1) {
      uVar2 = uVar2 + 1;
      if (uVar1 == uVar2) {
        return 0;
      }
    }
  }
  if ((int)uVar1 <= (int)uVar2) {
    return 0;
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x70) + (long)(int)uVar2 * 8);
  if (lVar4 == 0) {
    return 0;
  }
                    /* try { // try from 00d48b30 to 00d48b37 has its CatchHandler @ 00d48c70 */
  FUN_010fbeac(lVar4);
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 == 0) {
    uVar2 = 0;
LAB_00d48b84:
    if (((int)uVar2 < (int)uVar1) &&
       (lVar7 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar2 * 8), lVar7 != 0)) {
                    /* try { // try from 00d48b98 to 00d48b9f has its CatchHandler @ 00d48c5c */
      FUN_010fbeac(lVar7);
      uVar1 = *(uint *)(param_1 + 0x78);
      if (uVar1 == 0) {
        uVar2 = 0;
LAB_00d48bec:
        if ((int)uVar1 <= (int)uVar2) goto LAB_00d48c18;
        lVar6 = *(long *)(*(long *)(param_1 + 0x70) + (long)(int)uVar2 * 8);
        uVar5 = 0;
        if (lVar6 != 0) {
                    /* try { // try from 00d48c00 to 00d48c07 has its CatchHandler @ 00d48c48 */
          FUN_010fbeac(lVar6);
                    /* try { // try from 00d48c08 to 00d48c0f has its CatchHandler @ 00d48c44 */
          FUN_010fbebc(lVar6);
          uVar5 = 1;
        }
      }
      else {
        uVar2 = 0;
        do {
          puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x70) + uVar2 * 8);
          if (*(int *)*puVar3 == 2 && *(int *)puVar3[1] == 2) goto LAB_00d48bec;
          uVar2 = uVar2 + 1;
        } while (uVar1 != uVar2);
LAB_00d48c18:
        uVar5 = 0;
      }
                    /* try { // try from 00d48c1c to 00d48c23 has its CatchHandler @ 00d48c58 */
      FUN_010fbebc(lVar7);
      goto LAB_00d48c24;
    }
  }
  else {
    uVar2 = 0;
    do {
      puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x48) + uVar2 * 8);
      if (*(int *)*puVar3 == 2 && *(int *)puVar3[1] == 2) goto LAB_00d48b84;
      uVar2 = uVar2 + 1;
    } while (uVar1 != uVar2);
  }
  uVar5 = 1;
LAB_00d48c24:
                    /* try { // try from 00d48c24 to 00d48c2b has its CatchHandler @ 00d48c6c */
  FUN_010fbebc(lVar4);
  return uVar5;
}

