// rea decompile_all
// name: FUN_01274cfc
// address: 0x1274cfc
// body: available
// range: 0x1274cfc-0x1274e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01274cfc(long param_1)

{
  undefined1 uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  long local_90;
  undefined1 auStack_88 [23];
  char local_71;
  
                    /* try { // try from 01274d1c to 01274d1f has its CatchHandler @ 01274e38 */
  FUN_01270888();
  if ((*(long *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x108) != 0)) {
    puVar4 = *(undefined8 **)(param_1 + 0x100);
    lVar5 = (long)*(int *)(param_1 + 0x108) << 3;
    do {
      plVar2 = (long *)*puVar4;
      uVar3 = *(undefined8 *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 8);
                    /* try { // try from 01274d98 to 01274da3 has its CatchHandler @ 01274e3c */
      FUN_012c31a8(&local_b0,plVar2);
      local_a0 = &DAT_002bc31a;
      if (local_b0 != (undefined4 *)0x0) {
        local_a0 = local_b0;
      }
      local_98 = local_a8;
                    /* try { // try from 01274dbc to 01274dcb has its CatchHandler @ 01274e48 */
      FUN_012c3664(&local_90,uVar3,&local_a0);
                    /* try { // try from 01274de4 to 01274e17 has its CatchHandler @ 01274e54 */
      FUN_0127a5f4((long)plVar2 + *(long *)(*plVar2 + -0x18),
                   auStack_88 + *(long *)(local_90 + -0x18) + -8);
      if (local_71 == '\0') {
        if (*(char *)((long)plVar2 + 0x1f) != '\0') {
                    /* try { // try from 01274d50 to 01274d5f has its CatchHandler @ 01274e54 */
          FUN_0121c350(plVar2 + 1,auStack_88,0,0x7fffffff);
          uVar1 = 0;
          goto LAB_01274d64;
        }
        FUN_0121cbc8(plVar2 + 1,auStack_88,0,0x7fffffff);
      }
      else if (*(char *)((long)plVar2 + 0x1f) == '\0') {
        FUN_0121c4d4();
        uVar1 = 1;
LAB_01274d64:
        *(undefined1 *)((long)plVar2 + 0x1f) = uVar1;
      }
      FUN_012c30a0(&local_90);
      FUN_0121c4d4(&local_b0);
      puVar4 = puVar4 + 1;
      lVar5 = lVar5 + -8;
    } while (lVar5 != 0);
  }
  return;
}

