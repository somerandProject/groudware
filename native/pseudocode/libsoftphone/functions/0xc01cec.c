// rea decompile_all
// name: FUN_00c01cec
// address: 0xc01cec
// body: available
// range: 0xc01cec-0xc01dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c01cec(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  long *local_58;
  
  local_58 = (long *)&local_80;
  uStack_5c = 0;
  local_80 = &PTR_LAB_013de288;
  uStack_60 = 0;
  uStack_78 = param_4;
  local_70 = param_5;
  uStack_68 = param_6;
                    /* try { // try from 00c01d3c to 00c01d43 has its CatchHandler @ 00c01e3c */
  puVar1 = operator_new(0x60);
  *puVar1 = &PTR_LAB_013b4b08;
  FUN_0109b820(puVar1 + 1);
  puVar1[8] = 0;
  *puVar1 = &PTR_LAB_013de260;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  *(undefined8 *)((long)puVar1 + 0x37) = 0;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00c01d90 to 00c01d97 has its CatchHandler @ 00c01e00 */
    uVar2 = (**(code **)(*local_58 + 0x10))(local_58,puVar1 + 3);
    puVar1[8] = uVar2;
    local_58 = (long *)0x0;
  }
                    /* try { // try from 00c01da4 to 00c01db3 has its CatchHandler @ 00c01e08 */
  FUN_0121c350(puVar1 + 9,param_7,0,0x7fffffff);
  uVar2 = *param_8;
  *param_8 = 0;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *param_1 = puVar1;
  puVar1[0xb] = uVar2;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00c01dd8 to 00c01ddf has its CatchHandler @ 00c01dfc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
  }
  return;
}

