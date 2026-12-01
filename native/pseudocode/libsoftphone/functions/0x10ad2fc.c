// rea decompile_all
// name: FUN_010ad2fc
// address: 0x10ad2fc
// body: available
// range: 0x10ad2fc-0x10ad41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ad2fc(long param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined *local_60;
  undefined *puStack_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  cVar1 = *(char *)(param_1 + 0x20b);
  puVar4 = (undefined8 *)(param_1 + 0x1fbU & 0xfffffffffffffff8);
  if (((puVar4 != (undefined8 *)0x0 && cVar1 == '\x01') ||
      ((puVar4 != (undefined8 *)0x0 && (cVar1 == '\x02')))) ||
     ((plVar5 = (long *)0x0, puVar4 != (undefined8 *)0x0 && (cVar1 == '\0')))) {
    plVar5 = (long *)*puVar4;
  }
  FUN_0109b820(&local_60);
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013f3228;
  local_28 = &local_50;
  local_40 = &LAB_010ade98;
  uStack_38 = 0;
  lStack_48 = param_1;
                    /* try { // try from 010ad37c to 010ad383 has its CatchHandler @ 010ad454 */
  ppuVar2 = operator_new(0x48);
  *ppuVar2 = (undefined *)&PTR_LAB_013b4b08;
  FUN_0109b820(ppuVar2 + 1);
  ppuVar2[8] = (undefined *)0x0;
  *ppuVar2 = (undefined *)&PTR_LAB_013ccaa8;
  ppuVar2[4] = (undefined *)0x0;
  ppuVar2[3] = (undefined *)0x0;
  ppuVar2[6] = (undefined *)0x0;
  ppuVar2[5] = (undefined *)0x0;
  *(undefined8 *)((long)ppuVar2 + 0x37) = 0;
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 010ad3d0 to 010ad3d3 has its CatchHandler @ 010ad41c */
    puVar3 = (undefined *)(*(code *)(*local_28)[2])();
    ppuVar2[8] = puVar3;
  }
  ppuVar2[2] = puStack_58;
  ppuVar2[1] = local_60;
                    /* try { // try from 010ad3ec to 010ad3f7 has its CatchHandler @ 010ad434 */
  local_50 = ppuVar2;
  (**(code **)(*plVar5 + 0x40))(plVar5,&local_50);
  if (local_50 != (undefined **)0x0) {
    (**(code **)(*local_50 + 8))();
  }
  return;
}

