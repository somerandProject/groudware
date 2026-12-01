// rea decompile_all
// name: FUN_01092534
// address: 0x1092534
// body: available
// range: 0x1092534-0x10926fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01092534(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined8 local_80;
  int local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 01092578 to 01092583 has its CatchHandler @ 01092748 */
  local_60 = param_2;
  uStack_58 = param_3;
  FUN_0109b8dc(&local_a0,&local_60);
  local_90 = &DAT_002bc31a;
  if (local_a0 != (undefined4 *)0x0) {
    local_90 = local_a0;
  }
  local_88 = local_98;
                    /* try { // try from 010925b0 to 010925bb has its CatchHandler @ 01092738 */
  local_80 = param_4;
  local_78 = param_6;
  local_70 = param_7;
  uStack_68 = param_8;
  lVar1 = FUN_010904bc(param_1 + 1,&local_90);
  FUN_0121c4d4(&local_a0);
  param_1[4] = 0;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[2] = lVar1;
  param_1[3] = (long)param_1 + 0x24;
  *(bool *)(param_1 + 5) = param_6 != 2;
  *(undefined1 *)((long)param_1 + 0x29) = 0;
  if (lVar1 != 0) {
                    /* try { // try from 010925f0 to 010925f7 has its CatchHandler @ 010926fc */
    plVar2 = operator_new(0x70);
    plVar3 = (long *)*param_1;
    *(undefined4 *)(plVar2 + 6) = 0;
    plVar2[2] = (long)plVar2 + 0x1c;
    *(undefined4 *)(plVar2 + 5) = 2;
    plVar2[1] = 0;
    *plVar2 = 0;
    *plVar2 = (long)plVar2 + 0xc;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[9] = 0;
    plVar2[7] = (long)&DAT_0148bb40;
    plVar2[8] = (long)plVar2 + 0x4c;
    *param_1 = (long)plVar2;
    plVar2[0xc] = (long)plVar2 + 0x6c;
    if ((plVar3 == plVar2) || (plVar3 == (long *)0x0)) goto LAB_0109268c;
    FUN_0121c4d4(plVar3 + 0xc);
    FUN_00805638(plVar3 + 10);
    FUN_0121c4d4(plVar3 + 8);
    FUN_0121c4d4(plVar3 + 2);
    FUN_0121c4d4(plVar3);
    operator_delete(plVar3);
  }
  if (*param_1 == 0) {
    return;
  }
LAB_0109268c:
                    /* try { // try from 0109268c to 01092697 has its CatchHandler @ 0109272c */
  FUN_0109b8dc(&local_90,&local_60);
  FUN_0121cd54(*param_1,&local_90,0,0x7fffffff);
  FUN_0121c4d4(&local_90);
                    /* try { // try from 010926bc to 010926cb has its CatchHandler @ 01092728 */
  FUN_0121cbc8(*param_1 + 0x10,param_4,0,0x7fffffff);
  *(undefined8 *)(*param_1 + 0x20) = param_5;
  lVar1 = *param_1;
  *(int *)(lVar1 + 0x28) = param_6;
  *(undefined8 *)(lVar1 + 0x30) = param_7;
  *(undefined8 *)(lVar1 + 0x38) = param_8;
  return;
}

