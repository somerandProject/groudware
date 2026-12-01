// rea decompile_all
// name: FUN_010e1af4
// address: 0x10e1af4
// body: available
// range: 0x10e1af4-0x10e1d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e1af4(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined1 uStack_8a;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  undefined8 uStack_61;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined7 uStack_40;
  undefined1 uStack_39;
  undefined7 uStack_38;
  undefined8 uStack_31;
  undefined8 local_28;
  
  plVar2 = (long *)param_1[3];
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 2;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 010e1b40 to 010e1b47 has its CatchHandler @ 010e1d2c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = (long *)param_1[5];
  param_1[4] = 0;
  param_1[5] = 0;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 010e1b94 to 010e1b9b has its CatchHandler @ 010e1d28 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  *(undefined1 *)(param_1 + 6) = 0;
  local_b0 = (long)&uStack_a8 + 4;
  uStack_a8 = 0;
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  local_a0 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_92 = 0;
  uStack_91 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  FUN_0121cd54(param_1 + 7,&local_b0,0,0x7fffffff);
  param_1[10] = CONCAT17(uStack_91,CONCAT16(uStack_92,CONCAT24(uStack_94,uStack_98)));
  param_1[9] = CONCAT44(uStack_9c,local_a0);
  *(ulong *)((long)param_1 + 0x56) =
       CONCAT26(uStack_8c,CONCAT42(uStack_90,CONCAT11(uStack_91,uStack_92)));
  FUN_0121cd54(param_1 + 0xc,&local_88,0,0x7fffffff);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_b0);
  FUN_009b3ff8(param_1 + 0xe);
  local_b0 = param_1[0x16];
  uStack_a8 = param_1[0x17];
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_009673c4(&local_b0);
  plVar2 = (long *)param_1[0x1d];
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_8a = 0;
  local_88 = (undefined1 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_92 = 0;
  uStack_91 = 0;
  local_a0 = 0;
  uStack_9c = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 010e1c84 to 010e1c87 has its CatchHandler @ 010e1d30 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x18);
    param_1[0x1d] = 0;
  }
  plVar2 = (long *)param_1[0x23];
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_8a = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_92 = 0;
  uStack_91 = 0;
  local_a0 = 0;
  uStack_9c = 0;
  local_28 = 0;
  uStack_80 = 0;
  local_88 = (undefined1 *)0x0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_61 = 0;
  uStack_69 = 0;
  uStack_68 = 0;
  uStack_50 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  uStack_31 = 0;
  uStack_39 = 0;
  uStack_38 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 010e1cc8 to 010e1d03 has its CatchHandler @ 010e1d44 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x1e);
    param_1[0x23] = 0;
  }
  plVar2 = (long *)param_1[0x29];
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x24);
    param_1[0x29] = 0;
  }
  plVar2 = (long *)param_1[0x2f];
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x2a);
    param_1[0x2f] = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 30000;
  *(undefined1 *)((long)param_1 + 0x184) = 1;
  return;
}

