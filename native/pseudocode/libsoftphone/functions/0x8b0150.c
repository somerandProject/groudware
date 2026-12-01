// rea decompile_all
// name: FUN_008b0150
// address: 0x8b0150
// body: available
// range: 0x8b0150-0x8b028f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b0150(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  byte bVar4;
  undefined *local_80;
  undefined4 local_78;
  int local_74;
  int local_70 [2];
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  byte local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined4 local_38;
  long *local_18;
  
  uStack_48 = param_2[1];
  local_50 = *param_2;
  FUN_013027b0(&local_18,&local_50);
  plVar3 = local_18;
  if (local_18 == (long *)0x0) {
    local_38 = 2;
    local_40 = &DAT_00275376;
  }
  else {
                    /* try { // try from 008b0184 to 008b018f has its CatchHandler @ 008b0290 */
    FUN_01219d08(&local_80,local_18);
    local_40 = local_80;
    local_38 = local_78;
  }
  local_70[0] = 0;
                    /* try { // try from 008b01b4 to 008b01eb has its CatchHandler @ 008b02ec */
  bVar4 = FUN_01096df4(local_70,&local_40,0);
  local_58 = bVar4 & 1;
  if (((bVar4 & 1) == 0) && (local_70[0] != 0)) {
    if (local_70[0] - 1U < 3) {
      FUN_01096c14(local_70);
    }
    local_70[0] = 0;
  }
  if (plVar3 != (long *)0x0) {
    local_78 = 0;
    if (local_74 != 0) {
      memset(local_80,0,(long)local_74);
    }
    if (local_80 != (undefined *)0x0) {
      operator_delete__(local_80);
    }
  }
  puVar1 = auStack_60;
  puVar2 = &uStack_68;
  if (local_70[0] != 3) {
    puVar1 = &DAT_0148bc08;
    puVar2 = &DAT_0148bc00;
  }
  local_40 = (undefined *)*puVar2;
  local_38 = *puVar1;
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 008b0254 to 008b025f has its CatchHandler @ 008b029c */
  FUN_0076ca50(param_1,&local_40);
                    /* try { // try from 008b0260 to 008b0267 has its CatchHandler @ 008b0298 */
  FUN_01096c14(local_70);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  return;
}

