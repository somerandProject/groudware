// rea decompile_all
// name: FUN_00c6bb7c
// address: 0xc6bb7c
// body: available
// range: 0xc6bb7c-0xc6bcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6bb7c(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  long *local_50;
  int local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x6318) + 0x18))
            (&local_40,*(long *)(param_1 + 0x130) + 0x6318);
  local_28 = local_38;
  local_30 = local_40;
  local_40 = 0;
  local_38 = 0;
  FUN_0121c414(&local_50,&local_30);
  plVar1 = (long *)&DAT_002bc31a;
  if (local_50 != (long *)0x0) {
    plVar1 = local_50;
  }
  if (local_48 == 10) {
    if (*plVar1 == 0x6f66664574736562 && (short)plVar1[1] == 0x7472) {
                    /* try { // try from 00c6bc7c to 00c6bc83 has its CatchHandler @ 00c6bcec */
      plVar1 = operator_new(0x10);
      *plVar1 = 0;
      plVar1[1] = 0;
                    /* try { // try from 00c6bc8c to 00c6bc8f has its CatchHandler @ 00c6bcd8 */
      FUN_00c53088();
      puVar3 = &DAT_013e0b88;
      goto LAB_00c6bc98;
    }
LAB_00c6bc6c:
    plVar2 = *(long **)(param_1 + 0x9c8);
    *(undefined8 *)(param_1 + 0x9c8) = 0;
  }
  else {
    if ((local_48 != 7) || ((int)*plVar1 != 0x616e616d || *(int *)((long)plVar1 + 3) != 0x64656761))
    goto LAB_00c6bc6c;
                    /* try { // try from 00c6bc20 to 00c6bc27 has its CatchHandler @ 00c6bcec */
    plVar1 = operator_new(0x10);
    *plVar1 = 0;
    plVar1[1] = 0;
                    /* try { // try from 00c6bc30 to 00c6bc33 has its CatchHandler @ 00c6bcdc */
    FUN_00c53088();
    puVar3 = &DAT_013e0bc8;
LAB_00c6bc98:
    plVar2 = *(long **)(param_1 + 0x9c8);
    *(long **)(param_1 + 0x9c8) = plVar1;
    *plVar1 = (long)(puVar3 + 0x10);
    if (plVar2 == plVar1) goto LAB_00c6bcc0;
  }
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
LAB_00c6bcc0:
  FUN_0121c4d4(&local_50);
  return;
}

