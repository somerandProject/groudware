// rea decompile_all
// name: FUN_00b411e4
// address: 0xb411e4
// body: available
// range: 0xb411e4-0xb4132f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b411e4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  long *local_70;
  undefined4 *local_68;
  undefined4 local_60;
  long *local_58;
  
  plVar3 = operator_new(0x10);
  iVar1 = *(int *)(param_2 + 1);
  *plVar3 = (long)plVar3 + 0xc;
  plVar3[1] = 0;
  local_58 = plVar3;
  if (iVar1 != 0) {
    puVar4 = (undefined8 *)*param_2;
    puVar5 = puVar4 + (long)iVar1 * 5;
    do {
      local_60 = *(undefined4 *)(puVar4 + 1);
      local_68 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        local_68 = (undefined4 *)*puVar4;
      }
                    /* try { // try from 00b41268 to 00b41273 has its CatchHandler @ 00b41348 */
      FUN_0121d03c(plVar3,&local_68);
                    /* try { // try from 00b41280 to 00b4128b has its CatchHandler @ 00b41344 */
      (**(code **)**(undefined8 **)(param_3 + 0x28))
                (&local_70,*(undefined8 **)(param_3 + 0x28),puVar4);
      if (local_70 == (long *)0x0) {
        *param_1 = 0;
        FUN_0121c4d4(plVar3);
        operator_delete(plVar3);
        return;
      }
      local_78 = (undefined4)local_70[1];
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)*local_70 != (undefined4 *)0x0) {
        local_80 = (undefined4 *)*local_70;
      }
                    /* try { // try from 00b412ac to 00b412b7 has its CatchHandler @ 00b41334 */
      FUN_0121d03c(plVar3,&local_80);
      plVar2 = local_70;
      if (local_70 != (long *)0x0) {
        FUN_0121c4d4(local_70);
        operator_delete(plVar2);
      }
      puVar4 = puVar4 + 5;
    } while (puVar4 != puVar5);
  }
  local_88 = *(undefined4 *)(param_2 + 3);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_2[2];
  }
                    /* try { // try from 00b412ec to 00b412f7 has its CatchHandler @ 00b41330 */
  FUN_0121d03c(plVar3,&local_90);
  *param_1 = plVar3;
  return;
}

