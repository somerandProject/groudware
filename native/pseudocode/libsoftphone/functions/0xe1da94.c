// rea decompile_all
// name: FUN_00e1da94
// address: 0xe1da94
// body: available
// range: 0xe1da94-0xe1de1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e1dde0) */
/* WARNING: Removing unreachable block (ram,0x00e1ddf0) */

void FUN_00e1da94(undefined8 *param_1,void *param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 *local_38;
  
  uVar3 = *(uint *)((long)param_2 + 0x914);
  iVar4 = (*(int *)((long)param_2 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)((long)param_2 + 0x910) + 1, *(int *)((long)param_2 + 0x910) = iVar4,
     iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)((long)param_2 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)((long)param_2 + (long)iVar10 * 8 + 0x918) = "registerHeaderCallback";
  *(uint *)((long)param_2 + 0x914) = uVar9 + 1;
  iVar4 = *(int *)((long)param_2 + 8) + 1;
  *(int *)((long)param_2 + 8) = iVar4;
                    /* try { // try from 00e1db50 to 00e1db57 has its CatchHandler @ 00e1dee0 */
  puVar6 = operator_new(0x28);
  plVar7 = *(long **)(param_4 + 0x28);
  local_88 = (long *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  if (plVar7 != (long *)0x0) {
                    /* try { // try from 00e1db80 to 00e1db87 has its CatchHandler @ 00e1de28 */
    local_88 = (long *)(**(code **)(*plVar7 + 8))(plVar7,&local_b0);
    iVar4 = *(int *)((long)param_2 + 8);
  }
  puVar1 = puVar6 + 2;
  *(int *)((long)param_2 + 8) = iVar4 + 1;
  *puVar6 = &PTR_FUN_013e8340;
  puVar6[1] = param_2;
                    /* try { // try from 00e1dba8 to 00e1dbbb has its CatchHandler @ 00e1ded8 */
  FUN_0121c350(puVar1,param_3,0,0x7fffffff);
  lVar12 = puVar6[1];
  *(undefined4 *)(puVar6 + 4) = 0;
  plVar7 = (long *)(lVar12 + 0x558);
                    /* try { // try from 00e1dbc8 to 00e1dbd3 has its CatchHandler @ 00e1deec */
  iVar4 = FUN_00e3b120(plVar7,puVar1);
  if ((iVar4 == *(int *)(lVar12 + 0x560)) ||
     (puVar11 = *(undefined8 **)(*plVar7 + (long)iVar4 * 0x10 + 8), puVar11 == (undefined8 *)0x0)) {
    lVar12 = puVar6[1];
    uVar3 = *(uint *)(lVar12 + 0x914);
    iVar4 = (*(int *)(lVar12 + 0x910) - uVar3) + 0x80;
    iVar10 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar10;
    if (iVar4 <= 0x80 - iVar10) {
      iVar2 = iVar4;
    }
    uVar9 = uVar3;
    if ((iVar2 == 0) &&
       (iVar4 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar9 = uVar3 - 0x80;
      *(undefined4 *)(lVar12 + 0x910) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar9) {
        uVar3 = uVar9;
      }
      iVar10 = uVar9 - (uVar3 & 0xffffff80);
    }
    *(char **)(lVar12 + (long)iVar10 * 8 + 0x918) = "dispatcher";
    *(uint *)(lVar12 + 0x914) = uVar9 + 1;
                    /* try { // try from 00e1dc80 to 00e1dc8f has its CatchHandler @ 00e1dee8 */
    puVar8 = (undefined8 *)(**(code **)(**(long **)(lVar12 + 0x730) + 0x10))();
    puVar11 = operator_new(0x20);
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = *puVar8;
    lVar12 = puVar8[1];
    puVar11[3] = lVar12;
    if (lVar12 != 0) {
      FUN_013a0a00(1,lVar12 + 8);
    }
                    /* try { // try from 00e1dcc4 to 00e1dccf has its CatchHandler @ 00e1de30 */
    local_38 = puVar11;
    FUN_00e3acd4(puVar6[1] + 0x558,puVar1,&local_38);
    puVar1 = local_38;
    if (local_38 != (undefined8 *)0x0) {
      plVar7 = (long *)local_38[3];
      if ((plVar7 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar4 == 1)) {
                    /* try { // try from 00e1dcfc to 00e1dd03 has its CatchHandler @ 00e1de1c */
        (**(code **)(*plVar7 + 0x10))(plVar7);
        iVar4 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
        if (iVar4 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      FUN_00e3bcf4(puVar1);
      operator_delete(puVar1);
    }
    local_38 = (undefined8 *)0xffffffffffffffff;
  }
  uStack_60 = 0;
  local_58 = (long *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_61 = 0;
  uStack_70 = 0;
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00e1dd60 to 00e1dd67 has its CatchHandler @ 00e1deec */
    local_58 = (long *)(**(code **)(*local_88 + 8))(local_88,&local_80);
  }
                    /* try { // try from 00e1dd6c to 00e1dd77 has its CatchHandler @ 00e1deac */
  uVar5 = FUN_00e3af28(puVar11,&local_80);
  *(undefined4 *)(puVar6 + 4) = uVar5;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00e1dd90 to 00e1dd97 has its CatchHandler @ 00e1de24 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00e1dda8 to 00e1ddaf has its CatchHandler @ 00e1de20 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  iVar4 = *(int *)((long)param_2 + 8) + -1;
  *(int *)((long)param_2 + 8) = iVar4;
  if (iVar4 == 0) {
    FUN_00e10428(param_2);
    operator_delete(param_2);
  }
  *param_1 = puVar6;
  return;
}

