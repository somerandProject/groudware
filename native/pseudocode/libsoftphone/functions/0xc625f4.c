// rea decompile_all
// name: FUN_00c625f4
// address: 0xc625f4
// body: available
// range: 0xc625f4-0xc62827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c625f4(long param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  long local_38;
  
  FUN_00c613dc();
  plVar1 = *(long **)(param_2 + 0x28);
  uStack_50 = 0;
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c6263c to 00c62643 has its CatchHandler @ 00c62864 */
    local_48 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_70);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
                    /* try { // try from 00c62654 to 00c626a3 has its CatchHandler @ 00c62854 */
  local_38 = param_1;
  lVar2 = FUN_00c62e94(param_1 + 0x20,&local_38);
  plVar1 = *(long **)(lVar2 + 0x28);
  if (plVar1 == local_48) {
LAB_00c626ac:
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c626b8 to 00c626bf has its CatchHandler @ 00c62830 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
      local_48 = (long *)0x0;
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar2);
      *(undefined8 *)(lVar2 + 0x28) = 0;
    }
    if (local_48 != (long *)0x0) {
      uVar3 = (**(code **)(*local_48 + 8))(local_48,lVar2);
      *(undefined8 *)(lVar2 + 0x28) = uVar3;
      plVar1 = local_48;
      goto LAB_00c626ac;
    }
  }
  plVar1 = *(long **)(param_3 + 0x28);
  uStack_80 = 0;
  local_78 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_81 = 0;
  uStack_90 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c626e4 to 00c626eb has its CatchHandler @ 00c62864 */
    local_78 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_a0);
    *(undefined8 *)(param_3 + 0x28) = 0;
  }
                    /* try { // try from 00c626fc to 00c6274b has its CatchHandler @ 00c62844 */
  local_38 = param_1;
  lVar2 = FUN_00c62e94(param_1 + 0x30,&local_38);
  plVar1 = *(long **)(lVar2 + 0x28);
  if (plVar1 != local_78) {
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar2);
      *(undefined8 *)(lVar2 + 0x28) = 0;
    }
    if (local_78 == (long *)0x0) goto LAB_00c6276c;
    uVar3 = (**(code **)(*local_78 + 8))(local_78,lVar2);
    *(undefined8 *)(lVar2 + 0x28) = uVar3;
    plVar1 = local_78;
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c62760 to 00c62767 has its CatchHandler @ 00c6282c */
    (**(code **)(*plVar1 + 0x18))(plVar1,&local_a0);
    local_78 = (long *)0x0;
  }
LAB_00c6276c:
  plVar1 = *(long **)(param_4 + 0x28);
  uStack_b0 = 0;
  local_a8 = (long *)0x0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_b1 = 0;
  uStack_c0 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c6278c to 00c62793 has its CatchHandler @ 00c62864 */
    local_a8 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_d0);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
                    /* try { // try from 00c627a4 to 00c627f3 has its CatchHandler @ 00c62834 */
  local_38 = param_1;
  lVar2 = FUN_00c62fe4(param_1 + 0x40,&local_38);
  plVar1 = *(long **)(lVar2 + 0x28);
  if (plVar1 != local_a8) {
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar2);
      *(undefined8 *)(lVar2 + 0x28) = 0;
    }
    if (local_a8 == (long *)0x0) {
      return;
    }
    uVar3 = (**(code **)(*local_a8 + 8))(local_a8,lVar2);
    *(undefined8 *)(lVar2 + 0x28) = uVar3;
    plVar1 = local_a8;
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c62808 to 00c6280f has its CatchHandler @ 00c62828 */
    (**(code **)(*plVar1 + 0x18))(plVar1,&local_d0);
  }
  return;
}

