// rea decompile_all
// name: FUN_0091cecc
// address: 0x91cecc
// body: available
// range: 0x91cecc-0x91d1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0091cecc(undefined8 param_1,long *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined **local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined3 uStack_94;
  undefined5 uStack_91;
  undefined3 uStack_8c;
  undefined8 uStack_89;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  undefined4 local_54;
  undefined1 auStack_50 [16];
  
  local_68 = (long *)*param_2;
  uVar7 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
  if (local_68 != (long *)0x0) {
    *(int *)((long)local_68 + 0xa4) = *(int *)((long)local_68 + 0xa4) + 1;
  }
                    /* try { // try from 0091cf18 to 0091cf27 has its CatchHandler @ 0091d238 */
  local_54 = param_3;
  FUN_00add3f8(&local_60,uVar7,&local_68,&local_54);
  plVar4 = local_68;
  if (local_68 != (long *)0x0) {
    if ((int)local_68[0x14] - 1U < 2) {
                    /* try { // try from 0091cf40 to 0091cf47 has its CatchHandler @ 0091d1dc */
      FUN_0096ea60(local_68);
    }
    iVar6 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar6 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar6 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  plVar4 = local_60;
  if (local_60 == (long *)0x0) goto LAB_0091d1b0;
  local_60 = (long *)0x0;
  local_78 = plVar4;
                    /* try { // try from 0091cf80 to 0091cf8b has its CatchHandler @ 0091d20c */
  FUN_00906eb4(&local_70,DAT_014693a0 + 0x358,&local_78);
  if (local_70 != (long *)0x0) {
    if ((int)local_70[0x14] - 1U < 2) {
                    /* try { // try from 0091cfa4 to 0091cfab has its CatchHandler @ 0091d1d0 */
      FUN_0096ea60(local_70);
    }
    iVar6 = *(int *)((long)local_70 + 0xa4);
    iVar2 = iVar6 + -1;
    *(int *)((long)local_70 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar6 < 1) {
      (**(code **)(*local_70 + 8))(local_70);
    }
  }
  if (local_78 != (long *)0x0) {
    (**(code **)(*local_78 + 8))();
  }
  lVar8 = DAT_014693a0;
  plVar9 = *(long **)(DAT_014693a0 + 0x7e8);
  local_78 = (long *)0xffffffffffffffff;
                    /* try { // try from 0091cff4 to 0091d027 has its CatchHandler @ 0091d234 */
  uVar5 = FUN_00906608(DAT_014693a0 + 0x358,param_2);
  if (((int)uVar5 < 0) || (*(int *)(lVar8 + 1000) <= (int)uVar5)) {
    local_b0 = &uStack_a4;
    uStack_a8 = 0;
    uStack_a4 = 0;
  }
  else {
    FUN_0121c350(&local_b0,*(long *)(lVar8 + 0x3e0) + (ulong)uVar5 * 0x20,0,0x7fffffff);
  }
                    /* try { // try from 0091d040 to 0091d04f has its CatchHandler @ 0091d1fc */
  (**(code **)(*plVar9 + 0xd0))(plVar9,&local_b0,0);
  FUN_0121c4d4(&local_b0);
  lVar8 = *param_2;
  uStack_a8 = 0xe;
  uStack_a4 = 0;
  local_b0._0_4_ = 0x2a4ebc;
  local_b0._4_4_ = 0;
                    /* try { // try from 0091d070 to 0091d077 has its CatchHandler @ 0091d1f8 */
  iVar6 = FUN_006b734c(lVar8 + 0x70,&local_b0);
  puVar3 = &DAT_0145a300;
  if (iVar6 != *(int *)(lVar8 + 0x78)) {
    puVar3 = (undefined4 *)(*(long *)(lVar8 + 0x70) + (long)iVar6 * 0x28 + 0x10);
  }
  if (puVar3[4] == 4) {
    piVar1 = &DAT_002bc31a;
    if (*(int **)(puVar3 + 2) != (int *)0x0) {
      piVar1 = *(int **)(puVar3 + 2);
    }
    if (*piVar1 != 0x656e6f6e) goto LAB_0091d0e0;
  }
  else {
LAB_0091d0e0:
    plVar9 = *(long **)(DAT_014693a0 + 0x6d8);
                    /* try { // try from 0091d0fc to 0091d10b has its CatchHandler @ 0091d24c */
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x4748) + 0x18))
              (auStack_50,*(long *)(DAT_014693a0 + 0x130) + 0x4748);
    local_b0._0_4_ = FUN_009cbc30(auStack_50);
    uStack_c0 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c1 = 0;
    local_e0 = &PTR_LAB_013cd1b0;
    local_b0._4_4_ = 0;
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_89 = 0;
    uStack_91 = 0;
    uStack_8c = 0;
    uStack_a8 = 0x13cd1b0;
    uStack_a4 = 0;
    uStack_a0 = (undefined4)param_1;
    local_9c = (undefined4)((ulong)param_1 >> 0x20);
                    /* try { // try from 0091d154 to 0091d163 has its CatchHandler @ 0091d1e0 */
    uStack_d8 = param_1;
    local_b8 = (long *)&local_e0;
    local_80 = (long *)&uStack_a8;
    (**(code **)(*plVar9 + 0x10))(plVar9,param_1,&local_b0);
    if (local_80 != (long *)0x0) {
                    /* try { // try from 0091d174 to 0091d17b has its CatchHandler @ 0091d1d8 */
      (**(code **)(*local_80 + 0x18))(local_80,&uStack_a8);
      local_80 = (long *)0x0;
    }
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 0091d190 to 0091d197 has its CatchHandler @ 0091d1d4 */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
      local_b8 = (long *)0x0;
    }
  }
  if (local_60 != (long *)0x0) {
    (**(code **)(*local_60 + 8))();
  }
LAB_0091d1b0:
  return plVar4 != (long *)0x0;
}

