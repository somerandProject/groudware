// rea decompile_all
// name: FUN_00b681e8
// address: 0xb681e8
// body: available
// range: 0xb681e8-0xb682ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b681e8(long param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  pvVar3 = operator_new(0x10);
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  local_78 = 0x10;
  local_80 = "confidential:%{}";
                    /* try { // try from 00b68248 to 00b68253 has its CatchHandler @ 00b68320 */
  FUN_008bf0fc(auStack_90,4);
                    /* try { // try from 00b68254 to 00b68263 has its CatchHandler @ 00b68310 */
  FUN_00652d10(&local_70,&local_80,auStack_90);
  local_a0 = &DAT_002bc31a;
  local_98 = 0;
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 00b68284 to 00b68297 has its CatchHandler @ 00b68300 */
  FUN_01219efc(pvVar3,&local_50,&local_60,&local_a0);
  pvVar4 = *(void **)(param_1 + 0x10);
  *(void **)(param_1 + 0x10) = pvVar3;
  if ((pvVar4 != pvVar3) && (pvVar4 != (void *)0x0)) {
    FUN_0121a220(pvVar4);
    operator_delete(pvVar4);
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_90);
  bVar1 = false;
  if (**(long **)(param_1 + 0x10) != 0) {
    iVar2 = FUN_00faf940(**(long **)(param_1 + 0x10),0);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

