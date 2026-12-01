// rea decompile_all
// name: FUN_00777088
// address: 0x777088
// body: available
// range: 0x777088-0x7772af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00777088(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *local_150;
  undefined **local_148;
  undefined **local_140;
  undefined8 local_138;
  undefined **local_130;
  long local_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  uVar6 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  lVar5 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (lVar5 != 0) {
    *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
  }
  local_d0 = &PTR_LAB_013ab9a0;
  local_c8 = &PTR_LAB_013ab9c8;
  local_b8 = &PTR_FUN_013a97c0;
  local_a8 = &LAB_006704ac;
  uStack_a0 = 0;
  local_c0 = uVar6;
  local_b0 = lVar5;
                    /* try { // try from 00777108 to 00777117 has its CatchHandler @ 00777340 */
  lVar3 = FUN_00c52b58();
  plVar4 = *(long **)(lVar3 + 0x30);
  local_e0 = (long *)FUN_012a18cc(param_2);
  if (local_e0 != (long *)0x0) {
    *(int *)((long)local_e0 + 0xa4) = *(int *)((long)local_e0 + 0xa4) + 1;
  }
  if (lVar5 != 0) {
    *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
  }
  local_130 = &PTR_FUN_013a97c0;
  local_120 = &LAB_006704ac;
  uStack_118 = 0;
  local_148 = &PTR_LAB_013ab9a0;
  local_140 = &PTR_LAB_013ab9c8;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  local_e8 = (long *)0x0;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
  }
  local_98 = &PTR_LAB_013ab9a0;
  local_90 = &PTR_LAB_013ab9c8;
  local_80 = &PTR_FUN_013a97c0;
  local_70 = &LAB_006704ac;
  uStack_68 = 0;
                    /* try { // try from 00777188 to 00777197 has its CatchHandler @ 00777304 */
  local_138 = uVar6;
  local_128 = lVar5;
  local_88 = uVar6;
  local_78 = lVar5;
  FUN_00780cb0(&local_110,&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 007771b4 to 007771cb has its CatchHandler @ 007772f4 */
  (**(code **)(*plVar4 + 0xa8))(&local_d8,plVar4,&local_e0,param_3,&local_110);
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 007771dc to 007771e3 has its CatchHandler @ 007772b4 */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
    local_e8 = (long *)0x0;
  }
  local_140 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_130);
  plVar4 = local_e0;
  if (local_e0 != (long *)0x0) {
    if ((int)local_e0[0x14] - 1U < 2) {
                    /* try { // try from 00777210 to 00777217 has its CatchHandler @ 007772b0 */
      FUN_0096ea60(local_e0);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  local_150 = local_d8;
  local_d8 = (long *)0x0;
                    /* try { // try from 00777244 to 0077724f has its CatchHandler @ 007772b8 */
  FUN_006eca1c(param_1,&local_150);
  if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 8))();
  }
  local_150 = (long *)0xffffffffffffffff;
  if (local_d8 != (long *)0x0) {
    (**(code **)(*local_d8 + 8))();
  }
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  return;
}

