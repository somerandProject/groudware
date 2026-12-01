// rea decompile_all
// name: FUN_0096bd8c
// address: 0x96bd8c
// body: available
// range: 0x96bd8c-0x96beb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096bd8c(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  pvVar2 = operator_new(0x70);
  local_40 = (undefined4 *)&DAT_002a4ef7;
  local_38 = 4;
                    /* try { // try from 0096bdc4 to 0096bdcf has its CatchHandler @ 0096befc */
  FUN_0121c414(auStack_70,&local_40);
                    /* try { // try from 0096bdd0 to 0096bddb has its CatchHandler @ 0096beec */
  FUN_008bf0fc(&local_80,0x10);
  local_40 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_40 = local_80;
  }
  local_38 = local_78;
                    /* try { // try from 0096bdfc to 0096be07 has its CatchHandler @ 0096bedc */
  FUN_0121d03c(auStack_70,&local_40);
  local_60 = (undefined4 *)local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,auStack_70);
  local_50 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_50 = local_60;
  }
  local_48 = local_58;
                    /* try { // try from 0096be40 to 0096be4f has its CatchHandler @ 0096becc */
  FUN_0096c9c4(pvVar2,&local_50,0);
  iVar1 = *(int *)((long)pvVar2 + 0x68);
  *param_1 = pvVar2;
  *(int *)((long)pvVar2 + 0x68) = iVar1 + 1;
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_70);
  if (*(int *)((long)pvVar2 + 100) == 2) {
                    /* try { // try from 0096be9c to 0096bea3 has its CatchHandler @ 0096beb8 */
    (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x68))(*(long **)(DAT_014693a0 + 0x6c0),pvVar2)
    ;
  }
  return;
}

