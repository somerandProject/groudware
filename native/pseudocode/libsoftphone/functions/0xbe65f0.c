// rea decompile_all
// name: FUN_00be65f0
// address: 0xbe65f0
// body: available
// range: 0xbe65f0-0xbe676f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be65f0(long *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [16];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined2 local_64;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined **local_50;
  long *plStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  iVar2 = FUN_010acdc4(*param_1,(int)param_1[7]);
  if (iVar2 != 4) {
    local_88 = (undefined1 *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    (*(code *)**(undefined8 **)param_1[6])((undefined8 *)param_1[6],0,&local_88);
  }
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  local_78 = 0;
  local_64 = 0;
  uStack_80 = 0;
  uStack_6c = 0;
  local_74 = 0;
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 00be666c to 00be6673 has its CatchHandler @ 00be6788 */
  FUN_010ad0c0(*param_1,(int)param_1[7],&local_88);
                    /* try { // try from 00be66a0 to 00be66a7 has its CatchHandler @ 00be6784 */
  (**(code **)(**(long **)(*param_1 + 0x1fbU & 0xfffffffffffffff8) + 0x10))(auStack_98);
                    /* try { // try from 00be66a8 to 00be66b3 has its CatchHandler @ 00be6790 */
  lVar3 = FUN_010fff68(auStack_98,&local_88);
  if (lVar3 == 0) {
    *(undefined4 *)(param_1 + 0xd) = 0;
  }
  else {
    piVar1 = (int *)(lVar3 + 0x4c);
    if (*(int *)(lVar3 + 0x50) != 0) {
      piVar1 = (int *)(lVar3 + 0x50);
    }
    if (*piVar1 == 4) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)(param_1 + 0xd) = uVar4;
  }
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013dd558;
  local_28 = &local_50;
  local_40 = &LAB_00be67b8;
  uStack_38 = 0;
                    /* try { // try from 00be671c to 00be6723 has its CatchHandler @ 00be6774 */
  plStack_48 = param_1;
  FUN_010acab8(*param_1,(int)param_1[7],&local_50);
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00be6734 to 00be673b has its CatchHandler @ 00be6770 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
                    /* try { // try from 00be673c to 00be6743 has its CatchHandler @ 00be6790 */
  FUN_00be6a38(param_1);
  FUN_007ccbcc(auStack_98);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_88);
  return;
}

