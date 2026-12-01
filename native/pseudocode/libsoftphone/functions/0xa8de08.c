// rea decompile_all
// name: FUN_00a8de08
// address: 0xa8de08
// body: available
// range: 0xa8de08-0xa8df2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8de08(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,long *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  FUN_0109b820(&local_90);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013d5628;
  local_58 = &local_80;
  uStack_78 = param_2;
  local_70 = param_3;
  uStack_68 = param_4;
                    /* try { // try from 00a8de70 to 00a8de77 has its CatchHandler @ 00a8df44 */
  puVar1 = operator_new(0x70);
  *puVar1 = &PTR_LAB_013b4b08;
  FUN_0109b820(puVar1 + 1);
  puVar1[8] = 0;
  *puVar1 = &PTR_LAB_013d5600;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  *(undefined8 *)((long)puVar1 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00a8dec4 to 00a8dec7 has its CatchHandler @ 00a8df2c */
    uVar2 = (*(code *)(*local_58)[2])();
    puVar1[8] = uVar2;
  }
  lVar3 = *param_6;
  puVar1[9] = *param_5;
  puVar1[10] = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 0xa4) = *(int *)(lVar3 + 0xa4) + 1;
  }
  lVar4 = param_6[1];
  *param_1 = puVar1;
  lVar3 = param_6[2];
  uVar2 = *param_7;
  *param_7 = 0;
  puVar1[0xb] = lVar4;
  *(int *)(puVar1 + 0xc) = (int)lVar3;
  puVar1[0xd] = uVar2;
  puVar1[2] = uStack_88;
  puVar1[1] = local_90;
  return;
}

